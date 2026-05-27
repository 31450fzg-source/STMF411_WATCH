#include "PageManager.h"

// ui
#include "custom.h"
#include "HomePageFunc.h"
#include "MenuPageFunc.h"

PageStack_t PageStack;

// ui对象
extern Page_t Page_Home;
extern Page_t Page_Menu;

/* 初始化栈，将栈顶归零 */
static void page_stack_init(PageStack_t *Stack)
{
	Stack->top = 0;
}

/* 将新页面压入栈中 */
static uint8_t page_stack_push(PageStack_t *Stack,Page_t *page)
{
	// 判断是否满
	if(Stack->top >= MAX_DEPTH)
		return 1;
	
	Stack->pages[Stack->top++] = page;
	return 0;
}

/* 栈顶出栈 */
static uint8_t page_stack_pop(PageStack_t *Stack,lv_ui *ui)
{
	// 判断是否空
	if(Stack->top <= 0)
		return 1;
	
	Stack->pages[--Stack->top]->deinit(ui);
	return 0;
}

/* 查看栈是否为空，1空，0非空 */
static uint8_t page_stack_is_empty(PageStack_t *Stack)
{
	return (Stack->top == 0);
}

/* 返回栈顶页面 */
static Page_t* get_top_page(PageStack_t *Stack)
{
	// 判断栈是否为空
	if(Stack->top <= 0)
		return NULL;
	
	// 返回栈顶页面的指针
	return Stack->pages[Stack->top - 1];
}

// 加载
void Page_Load(Page_t *newPage,lv_ui *ui)
{
	/* 判断堆栈是否满 */
	if(PageStack.top >= MAX_DEPTH - 1)
	{
		// 错误处理
		return;
	}
	
	/* 判断堆栈是否非空 */
	if(PageStack.top > 0)
	{
		// 先销毁当前页面，节省内存
		PageStack.pages[PageStack.top - 1]->deinit(ui);
	}
	
	//将新页面压入栈中
	page_stack_push(&PageStack,newPage);
	
	//初始化新页面
	newPage->init(ui);
	
	//加载新页面
	lv_scr_load_anim(*newPage->page_obj,LV_SCR_LOAD_ANIM_MOVE_RIGHT,100,0,true);
	
}

// 返回
void Page_Back(lv_ui *ui)
{
	// 如果栈为空，则不发生
//	if(page_stack_is_empty(&PageStack))
//		return;
	
	// 如果是主页，不发生
	if( PageStack.top == 1 && PageStack.pages[0] == &Page_Home )
		return;
	
	// 弹出当前页面
	page_stack_pop(&PageStack,ui);
	
	// 判断弹出后的栈是否为空
	if(page_stack_is_empty(&PageStack))
	{
		//将主页压栈
		page_stack_push(&PageStack,&Page_Home);
		
		//将菜单页压栈
		page_stack_push(&PageStack,&Page_Menu);
		
		//初始化菜单页
		Page_Menu.init(ui);
		
		//加载菜单页
		lv_scr_load_anim(*Page_Menu.page_obj,LV_SCR_LOAD_ANIM_MOVE_RIGHT,100,0,true);
		
		
	} else {
	
		Page_t *previous_page = PageStack.pages[PageStack.top - 1];
		
		//初始化上一个页面
		previous_page->init(ui);
		
		//加载上一个页面
		lv_scr_load_anim(*previous_page->page_obj,LV_SCR_LOAD_ANIM_MOVE_RIGHT,100,0,true);
		
	}
}

//清空栈，返回主页
void Page_Back_Bottom(lv_ui *ui)
{
	// 如果栈为空，则不发生
	if(page_stack_is_empty(&PageStack))
		return;
	
	// 逐个清空栈
	while(PageStack.top > 1)
		page_stack_pop(&PageStack,ui);
	
	PageStack.pages[PageStack.top-1]->init(ui);
	
	lv_scr_load(*PageStack.pages[PageStack.top-1]->page_obj);
//	lv_scr_load_anim(*PageStack.pages[PageStack.top-1]->page_obj,LV_SCR_LOAD_ANIM_MOVE_RIGHT,100,0,true);
	
}

// 获取当前页面
Page_t* Page_Get_NowPage(void)
{	
	return get_top_page(&PageStack);
}

// 初始化
void Pages_Init(void)
{
	page_stack_init(&PageStack);
	
	//将主页压栈
	page_stack_push(&PageStack,&Page_Home);
	//初始化主页
	Page_Home.init(&guider_ui);
	
	//加载主页
	lv_disp_load_scr(*Page_Home.page_obj);
}
