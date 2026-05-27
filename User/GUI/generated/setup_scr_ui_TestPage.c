/*
* Copyright 2026 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#include "lvgl.h"
#include <stdio.h>
#include "gui_guider.h"
#include "events_init.h"
#include "widgets_init.h"
#include "custom.h"



void setup_scr_ui_TestPage(lv_ui *ui)
{
    //Write codes ui_TestPage
    ui->ui_TestPage = lv_obj_create(NULL);
    lv_obj_set_size(ui->ui_TestPage, 240, 280);
    lv_obj_set_scrollbar_mode(ui->ui_TestPage, LV_SCROLLBAR_MODE_OFF);

    //Write style for ui_TestPage, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->ui_TestPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ui_TestPage_Page
    ui->ui_TestPage_Page = lv_obj_create(ui->ui_TestPage);
    lv_obj_set_pos(ui->ui_TestPage_Page, 0, 0);
    lv_obj_set_size(ui->ui_TestPage_Page, 240, 280);
    lv_obj_set_scrollbar_mode(ui->ui_TestPage_Page, LV_SCROLLBAR_MODE_OFF);

    //Write style for ui_TestPage_Page, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ui_TestPage_Page, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ui_TestPage_Page, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ui_TestPage_Page, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->ui_TestPage_Page, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->ui_TestPage_Page, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ui_TestPage_Page, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ui_TestPage_Page, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ui_TestPage_Page, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ui_TestPage_Page, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ui_TestPage_Page, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ui_TestPage_Test_Out1
    ui->ui_TestPage_Test_Out1 = lv_label_create(ui->ui_TestPage_Page);
    lv_label_set_text(ui->ui_TestPage_Test_Out1, "Text1");
    lv_label_set_long_mode(ui->ui_TestPage_Test_Out1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ui_TestPage_Test_Out1, 0, 10);
    lv_obj_set_size(ui->ui_TestPage_Test_Out1, 240, 50);

    //Write style for ui_TestPage_Test_Out1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ui_TestPage_Test_Out1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ui_TestPage_Test_Out1, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ui_TestPage_Test_Out1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ui_TestPage_Test_Out1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ui_TestPage_Test_Out1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ui_TestPage_Test_Out2
    ui->ui_TestPage_Test_Out2 = lv_label_create(ui->ui_TestPage_Page);
    lv_label_set_text(ui->ui_TestPage_Test_Out2, "Text1");
    lv_label_set_long_mode(ui->ui_TestPage_Test_Out2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ui_TestPage_Test_Out2, 0, 60);
    lv_obj_set_size(ui->ui_TestPage_Test_Out2, 120, 50);

    //Write style for ui_TestPage_Test_Out2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ui_TestPage_Test_Out2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ui_TestPage_Test_Out2, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ui_TestPage_Test_Out2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ui_TestPage_Test_Out2, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ui_TestPage_Test_Out2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ui_TestPage_Test_Out3
    ui->ui_TestPage_Test_Out3 = lv_label_create(ui->ui_TestPage_Page);
    lv_label_set_text(ui->ui_TestPage_Test_Out3, "Text1");
    lv_label_set_long_mode(ui->ui_TestPage_Test_Out3, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ui_TestPage_Test_Out3, 120, 60);
    lv_obj_set_size(ui->ui_TestPage_Test_Out3, 120, 50);

    //Write style for ui_TestPage_Test_Out3, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ui_TestPage_Test_Out3, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ui_TestPage_Test_Out3, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ui_TestPage_Test_Out3, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ui_TestPage_Test_Out3, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ui_TestPage_Test_Out3, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ui_TestPage_Test_Out4
    ui->ui_TestPage_Test_Out4 = lv_label_create(ui->ui_TestPage_Page);
    lv_label_set_text(ui->ui_TestPage_Test_Out4, "Text1");
    lv_label_set_long_mode(ui->ui_TestPage_Test_Out4, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ui_TestPage_Test_Out4, 0, 110);
    lv_obj_set_size(ui->ui_TestPage_Test_Out4, 120, 50);

    //Write style for ui_TestPage_Test_Out4, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ui_TestPage_Test_Out4, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ui_TestPage_Test_Out4, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ui_TestPage_Test_Out4, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ui_TestPage_Test_Out4, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ui_TestPage_Test_Out4, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ui_TestPage_Test_Out5
    ui->ui_TestPage_Test_Out5 = lv_label_create(ui->ui_TestPage_Page);
    lv_label_set_text(ui->ui_TestPage_Test_Out5, "Text1");
    lv_label_set_long_mode(ui->ui_TestPage_Test_Out5, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ui_TestPage_Test_Out5, 120, 110);
    lv_obj_set_size(ui->ui_TestPage_Test_Out5, 120, 50);

    //Write style for ui_TestPage_Test_Out5, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ui_TestPage_Test_Out5, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ui_TestPage_Test_Out5, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ui_TestPage_Test_Out5, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ui_TestPage_Test_Out5, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ui_TestPage_Test_Out5, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ui_TestPage_Test_Out6
    ui->ui_TestPage_Test_Out6 = lv_label_create(ui->ui_TestPage_Page);
    lv_label_set_text(ui->ui_TestPage_Test_Out6, "Text1");
    lv_label_set_long_mode(ui->ui_TestPage_Test_Out6, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ui_TestPage_Test_Out6, 0, 160);
    lv_obj_set_size(ui->ui_TestPage_Test_Out6, 120, 50);

    //Write style for ui_TestPage_Test_Out6, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ui_TestPage_Test_Out6, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ui_TestPage_Test_Out6, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ui_TestPage_Test_Out6, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ui_TestPage_Test_Out6, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ui_TestPage_Test_Out6, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ui_TestPage_Test_Out7
    ui->ui_TestPage_Test_Out7 = lv_label_create(ui->ui_TestPage_Page);
    lv_label_set_text(ui->ui_TestPage_Test_Out7, "Text1");
    lv_label_set_long_mode(ui->ui_TestPage_Test_Out7, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ui_TestPage_Test_Out7, 120, 160);
    lv_obj_set_size(ui->ui_TestPage_Test_Out7, 120, 50);

    //Write style for ui_TestPage_Test_Out7, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ui_TestPage_Test_Out7, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ui_TestPage_Test_Out7, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ui_TestPage_Test_Out7, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ui_TestPage_Test_Out7, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ui_TestPage_Test_Out7, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of ui_TestPage.


    //Update current screen layout.
    lv_obj_update_layout(ui->ui_TestPage);

    //Init events for screen.
    events_init_ui_TestPage(ui);
}
