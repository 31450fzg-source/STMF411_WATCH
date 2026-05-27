/*
* Copyright 2026 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#include "events_init.h"
#include <stdio.h>
#include "lvgl.h"

#if LV_USE_GUIDER_SIMULATOR && LV_USE_FREEMASTER
#include "freemaster_client.h"
#endif


static void MenuPage_ui_MenuAbPanel_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_PRESSED:
    {
        lv_obj_set_style_bg_color(guider_ui.MenuPage_ui_MenuAbPanel, lv_color_hex(0x808080), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuAbPanel, 100, LV_PART_MAIN);
        break;
    }
    case LV_EVENT_RELEASED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN);
        break;
    }
    default:
        break;
    }
}

static void MenuPage_ui_MenuSetPanel_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_PRESSED:
    {
        lv_obj_set_style_bg_color(guider_ui.MenuPage_ui_MenuSetPanel, lv_color_hex(0x808080), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuSetPanel, 100, LV_PART_MAIN);
        break;
    }
    case LV_EVENT_RELEASED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN);
        break;
    }
    default:
        break;
    }
}

static void MenuPage_ui_MenuEnvPanel_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_PRESSED:
    {
        lv_obj_set_style_bg_color(guider_ui.MenuPage_ui_MenuEnvPanel, lv_color_hex(0x808080), LV_PART_MAIN);
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuEnvPanel, 100, LV_PART_MAIN);
        break;
    }
    case LV_EVENT_RELEASED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN);
        break;
    }
    default:
        break;
    }
}

static void MenuPage_ui_MenuO2Panel_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_PRESSED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuO2Panel, 100, LV_PART_MAIN);
        lv_obj_set_style_bg_color(guider_ui.MenuPage_ui_MenuO2Panel, lv_color_hex(0x808080), LV_PART_MAIN);
        break;
    }
    case LV_EVENT_RELEASED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN);
        break;
    }
    default:
        break;
    }
}

static void MenuPage_ui_MenuHRPanel_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_PRESSED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuHRPanel, 100, LV_PART_MAIN);
        lv_obj_set_style_bg_color(guider_ui.MenuPage_ui_MenuHRPanel, lv_color_hex(0x808080), LV_PART_MAIN);
        break;
    }
    case LV_EVENT_RELEASED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN);
        break;
    }
    default:
        break;
    }
}

static void MenuPage_ui_MenuTimPanel_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_PRESSED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuTimPanel, 100, LV_PART_MAIN);
        lv_obj_set_style_bg_color(guider_ui.MenuPage_ui_MenuTimPanel, lv_color_hex(0x808080), LV_PART_MAIN);
        break;
    }
    case LV_EVENT_RELEASED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN);
        break;
    }
    default:
        break;
    }
}

static void MenuPage_Test_Panel_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_PRESSED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_Test_Panel, 100, LV_PART_MAIN);
        lv_obj_set_style_bg_color(guider_ui.MenuPage_Test_Panel, lv_color_hex(0x808080), LV_PART_MAIN);
        break;
    }
    case LV_EVENT_RELEASED:
    {
        lv_obj_set_style_bg_opa(guider_ui.MenuPage_Test_Panel, 0, LV_PART_MAIN);
        break;
    }
    default:
        break;
    }
}

void events_init_MenuPage (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->MenuPage_ui_MenuAbPanel, MenuPage_ui_MenuAbPanel_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->MenuPage_ui_MenuSetPanel, MenuPage_ui_MenuSetPanel_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->MenuPage_ui_MenuEnvPanel, MenuPage_ui_MenuEnvPanel_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->MenuPage_ui_MenuO2Panel, MenuPage_ui_MenuO2Panel_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->MenuPage_ui_MenuHRPanel, MenuPage_ui_MenuHRPanel_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->MenuPage_ui_MenuTimPanel, MenuPage_ui_MenuTimPanel_event_handler, LV_EVENT_ALL, ui);
    lv_obj_add_event_cb(ui->MenuPage_Test_Panel, MenuPage_Test_Panel_event_handler, LV_EVENT_ALL, ui);
}

static void ui_TestPage_event_handler (lv_event_t *e)
{
    lv_event_code_t code = lv_event_get_code(e);
    switch (code) {
    case LV_EVENT_GESTURE:
    {
        lv_dir_t dir = lv_indev_get_gesture_dir(lv_indev_get_act());
        switch(dir) {
        case LV_DIR_RIGHT:
        {
            lv_indev_wait_release(lv_indev_get_act());
            ui_load_scr_animation(&guider_ui, &guider_ui.MenuPage, guider_ui.MenuPage_del, &guider_ui.ui_TestPage_del, setup_scr_MenuPage, LV_SCR_LOAD_ANIM_MOVE_RIGHT, 100, 0, false, true);
            break;
        }
        default:
            break;
        }
        break;
    }
    default:
        break;
    }
}

void events_init_ui_TestPage (lv_ui *ui)
{
    lv_obj_add_event_cb(ui->ui_TestPage, ui_TestPage_event_handler, LV_EVENT_ALL, ui);
}


void events_init(lv_ui *ui)
{

}
