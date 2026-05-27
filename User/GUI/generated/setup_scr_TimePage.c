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



void setup_scr_TimePage(lv_ui *ui)
{
    //Write codes TimePage
    ui->TimePage = lv_obj_create(NULL);
    lv_obj_set_size(ui->TimePage, 240, 280);
    lv_obj_set_scrollbar_mode(ui->TimePage, LV_SCROLLBAR_MODE_OFF);

    //Write style for TimePage, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->TimePage, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->TimePage, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->TimePage, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes TimePage_ui_TimeMeter
    ui->TimePage_ui_TimeMeter = lv_obj_create(ui->TimePage);
    lv_obj_set_pos(ui->TimePage_ui_TimeMeter, 0, 15);
    lv_obj_set_size(ui->TimePage_ui_TimeMeter, 240, 240);
    lv_obj_set_scrollbar_mode(ui->TimePage_ui_TimeMeter, LV_SCROLLBAR_MODE_OFF);

    //Write style for TimePage_ui_TimeMeter, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->TimePage_ui_TimeMeter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_ui_TimeMeter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->TimePage_ui_TimeMeter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->TimePage_ui_TimeMeter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->TimePage_ui_TimeMeter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->TimePage_ui_TimeMeter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->TimePage_ui_TimeMeter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_ui_TimeMeter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes TimePage_arc_Meter
    ui->TimePage_arc_Meter = lv_arc_create(ui->TimePage_ui_TimeMeter);
		
    lv_arc_set_mode(ui->TimePage_arc_Meter, LV_ARC_MODE_NORMAL);
    lv_arc_set_range(ui->TimePage_arc_Meter, 0, 360);
    lv_arc_set_bg_angles(ui->TimePage_arc_Meter, 0, 360);
    lv_arc_set_value(ui->TimePage_arc_Meter, 0);
    lv_arc_set_rotation(ui->TimePage_arc_Meter, 0);
    lv_obj_set_style_arc_rounded(ui->TimePage_arc_Meter, 0,  LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_rounded(ui->TimePage_arc_Meter, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->TimePage_arc_Meter, 0, 0);
    lv_obj_set_size(ui->TimePage_arc_Meter, 240, 240);

    //Write style for TimePage_arc_Meter, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_width(ui->TimePage_arc_Meter, 3, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_opa(ui->TimePage_arc_Meter, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_color(ui->TimePage_arc_Meter, lv_color_hex(0x0600FF), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_arc_Meter, 6, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for TimePage_arc_Meter, Part: LV_PART_MAIN, State: LV_STATE_FOCUSED.
    lv_obj_set_style_bg_opa(ui->TimePage_arc_Meter, 255, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_bg_color(ui->TimePage_arc_Meter, lv_color_hex(0xf6f6f6), LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_bg_grad_dir(ui->TimePage_arc_Meter, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_border_width(ui->TimePage_arc_Meter, 2, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_border_opa(ui->TimePage_arc_Meter, 255, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_border_color(ui->TimePage_arc_Meter, lv_color_hex(0x2195f6), LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_border_side(ui->TimePage_arc_Meter, LV_BORDER_SIDE_FULL, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_arc_width(ui->TimePage_arc_Meter, 12, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_arc_opa(ui->TimePage_arc_Meter, 255, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_arc_color(ui->TimePage_arc_Meter, lv_color_hex(0xe6e6e6), LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_radius(ui->TimePage_arc_Meter, 6, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_pad_top(ui->TimePage_arc_Meter, 20, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_pad_bottom(ui->TimePage_arc_Meter, 20, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_pad_left(ui->TimePage_arc_Meter, 20, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_pad_right(ui->TimePage_arc_Meter, 20, LV_PART_MAIN|LV_STATE_FOCUSED);
    lv_obj_set_style_shadow_width(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_FOCUSED);

    //Write style for TimePage_arc_Meter, Part: LV_PART_MAIN, State: LV_STATE_DISABLED.
    lv_obj_set_style_bg_opa(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_border_width(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_radius(ui->TimePage_arc_Meter, 6, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_arc_width(ui->TimePage_arc_Meter, 2, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_arc_opa(ui->TimePage_arc_Meter, 255, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_arc_color(ui->TimePage_arc_Meter, lv_color_hex(0xe6e6e6), LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_pad_top(ui->TimePage_arc_Meter, 20, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_pad_bottom(ui->TimePage_arc_Meter, 20, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_pad_left(ui->TimePage_arc_Meter, 20, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_pad_right(ui->TimePage_arc_Meter, 20, LV_PART_MAIN|LV_STATE_DISABLED);
    lv_obj_set_style_shadow_width(ui->TimePage_arc_Meter, 0, LV_PART_MAIN|LV_STATE_DISABLED);

    //Write style for TimePage_arc_Meter, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_arc_width(ui->TimePage_arc_Meter, 12, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_opa(ui->TimePage_arc_Meter, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_color(ui->TimePage_arc_Meter, lv_color_hex(0x2195f6), LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //Write style for TimePage_arc_Meter, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->TimePage_arc_Meter, 0, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_all(ui->TimePage_arc_Meter, 1, LV_PART_KNOB|LV_STATE_DEFAULT);

    //Write codes TimePage_ui_TimerHour
    ui->TimePage_ui_TimerHour = lv_label_create(ui->TimePage_ui_TimeMeter);
    lv_label_set_text(ui->TimePage_ui_TimerHour, "00");
    lv_label_set_long_mode(ui->TimePage_ui_TimerHour, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->TimePage_ui_TimerHour, 40, 65);
    lv_obj_set_size(ui->TimePage_ui_TimerHour, 50, 30);

    //Write style for TimePage_ui_TimerHour, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->TimePage_ui_TimerHour, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->TimePage_ui_TimerHour, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->TimePage_ui_TimerHour, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->TimePage_ui_TimerHour, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_ui_TimerHour, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes TimePage_ui_TimerMinute
    ui->TimePage_ui_TimerMinute = lv_label_create(ui->TimePage_ui_TimeMeter);
    lv_label_set_text(ui->TimePage_ui_TimerMinute, "00");
    lv_label_set_long_mode(ui->TimePage_ui_TimerMinute, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->TimePage_ui_TimerMinute, 95, 65);
    lv_obj_set_size(ui->TimePage_ui_TimerMinute, 50, 30);

    //Write style for TimePage_ui_TimerMinute, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->TimePage_ui_TimerMinute, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->TimePage_ui_TimerMinute, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->TimePage_ui_TimerMinute, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->TimePage_ui_TimerMinute, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_ui_TimerMinute, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes TimePage_ui_TimerSecond
    ui->TimePage_ui_TimerSecond = lv_label_create(ui->TimePage_ui_TimeMeter);
    lv_label_set_text(ui->TimePage_ui_TimerSecond, "00");
    lv_label_set_long_mode(ui->TimePage_ui_TimerSecond, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->TimePage_ui_TimerSecond, 150, 65);
    lv_obj_set_size(ui->TimePage_ui_TimerSecond, 50, 30);

    //Write style for TimePage_ui_TimerSecond, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->TimePage_ui_TimerSecond, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->TimePage_ui_TimerSecond, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->TimePage_ui_TimerSecond, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->TimePage_ui_TimerSecond, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_ui_TimerSecond, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes TimePage_ui_TimerColon1
    ui->TimePage_ui_TimerColon1 = lv_label_create(ui->TimePage_ui_TimeMeter);
    lv_label_set_text(ui->TimePage_ui_TimerColon1, ":");
    lv_label_set_long_mode(ui->TimePage_ui_TimerColon1, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->TimePage_ui_TimerColon1, 67, 63);
    lv_obj_set_size(ui->TimePage_ui_TimerColon1, 50, 30);

    //Write style for TimePage_ui_TimerColon1, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->TimePage_ui_TimerColon1, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->TimePage_ui_TimerColon1, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->TimePage_ui_TimerColon1, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->TimePage_ui_TimerColon1, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_ui_TimerColon1, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes TimePage_ui_TimerColon2
    ui->TimePage_ui_TimerColon2 = lv_label_create(ui->TimePage_ui_TimeMeter);
    lv_label_set_text(ui->TimePage_ui_TimerColon2, ":");
    lv_label_set_long_mode(ui->TimePage_ui_TimerColon2, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->TimePage_ui_TimerColon2, 123, 63);
    lv_obj_set_size(ui->TimePage_ui_TimerColon2, 50, 30);

    //Write style for TimePage_ui_TimerColon2, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->TimePage_ui_TimerColon2, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->TimePage_ui_TimerColon2, &lv_font_montserratMedium_35, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->TimePage_ui_TimerColon2, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->TimePage_ui_TimerColon2, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_ui_TimerColon2, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes TimePage_ui_TimerResetBtn
    ui->TimePage_ui_TimerResetBtn = lv_btn_create(ui->TimePage_ui_TimeMeter);
    ui->TimePage_ui_TimerResetBtn_label = lv_label_create(ui->TimePage_ui_TimerResetBtn);
    lv_label_set_text(ui->TimePage_ui_TimerResetBtn_label, " " LV_SYMBOL_REFRESH " ");
    lv_label_set_long_mode(ui->TimePage_ui_TimerResetBtn_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->TimePage_ui_TimerResetBtn_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->TimePage_ui_TimerResetBtn, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->TimePage_ui_TimerResetBtn_label, LV_PCT(100));
    lv_obj_set_pos(ui->TimePage_ui_TimerResetBtn, 50, 135);
    lv_obj_set_size(ui->TimePage_ui_TimerResetBtn, 60, 60);

    //Write style for TimePage_ui_TimerResetBtn, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->TimePage_ui_TimerResetBtn, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->TimePage_ui_TimerResetBtn, lv_color_hex(0x0600ff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->TimePage_ui_TimerResetBtn, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->TimePage_ui_TimerResetBtn, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_ui_TimerResetBtn, 25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_ui_TimerResetBtn, 3, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_color(ui->TimePage_ui_TimerResetBtn, lv_color_hex(0x0d4b3b), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_opa(ui->TimePage_ui_TimerResetBtn, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_spread(ui->TimePage_ui_TimerResetBtn, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_ofs_x(ui->TimePage_ui_TimerResetBtn, 1, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_ofs_y(ui->TimePage_ui_TimerResetBtn, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->TimePage_ui_TimerResetBtn, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->TimePage_ui_TimerResetBtn, &lv_font_montserratMedium_30, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->TimePage_ui_TimerResetBtn, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->TimePage_ui_TimerResetBtn, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes TimePage_ui_TimerStartBtn
    ui->TimePage_ui_TimerStartBtn = lv_btn_create(ui->TimePage_ui_TimeMeter);
    ui->TimePage_ui_TimerStartBtn_label = lv_label_create(ui->TimePage_ui_TimerStartBtn);
    lv_label_set_text(ui->TimePage_ui_TimerStartBtn_label, " " LV_SYMBOL_PLAY "");
    lv_label_set_long_mode(ui->TimePage_ui_TimerStartBtn_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->TimePage_ui_TimerStartBtn_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->TimePage_ui_TimerStartBtn, 0, LV_STATE_DEFAULT);
    lv_obj_set_width(ui->TimePage_ui_TimerStartBtn_label, LV_PCT(100));
    lv_obj_set_pos(ui->TimePage_ui_TimerStartBtn, 130, 135);
    lv_obj_set_size(ui->TimePage_ui_TimerStartBtn, 60, 60);

    //Write style for TimePage_ui_TimerStartBtn, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->TimePage_ui_TimerStartBtn, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->TimePage_ui_TimerStartBtn, lv_color_hex(0x0600ff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->TimePage_ui_TimerStartBtn, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->TimePage_ui_TimerStartBtn, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->TimePage_ui_TimerStartBtn, 25, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->TimePage_ui_TimerStartBtn, 3, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_color(ui->TimePage_ui_TimerStartBtn, lv_color_hex(0x0d4b3b), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_opa(ui->TimePage_ui_TimerStartBtn, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_spread(ui->TimePage_ui_TimerStartBtn, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_ofs_x(ui->TimePage_ui_TimerStartBtn, 1, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_ofs_y(ui->TimePage_ui_TimerStartBtn, 2, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->TimePage_ui_TimerStartBtn, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->TimePage_ui_TimerStartBtn, &lv_font_montserratMedium_30, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->TimePage_ui_TimerStartBtn, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->TimePage_ui_TimerStartBtn, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of TimePage.


    //Update current screen layout.
    lv_obj_update_layout(ui->TimePage);

}
