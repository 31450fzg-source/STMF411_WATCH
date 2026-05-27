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



void setup_scr_HomePage(lv_ui *ui)
{
    //Write codes HomePage
    ui->HomePage = lv_obj_create(NULL);
    lv_obj_set_size(ui->HomePage, 240, 280);
    lv_obj_set_scrollbar_mode(ui->HomePage, LV_SCROLLBAR_MODE_OFF);

    //Write style for HomePage, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->HomePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes HomePage_ui_HomePage
    ui->HomePage_ui_HomePage = lv_obj_create(ui->HomePage);
    lv_obj_set_pos(ui->HomePage_ui_HomePage, 0, 0);
    lv_obj_set_size(ui->HomePage_ui_HomePage, 240, 280);
    lv_obj_set_scrollbar_mode(ui->HomePage_ui_HomePage, LV_SCROLLBAR_MODE_OFF);

    //Write style for HomePage_ui_HomePage, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->HomePage_ui_HomePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_HomePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->HomePage_ui_HomePage, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->HomePage_ui_HomePage, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->HomePage_ui_HomePage, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_HomePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_HomePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_HomePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_HomePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_HomePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes HomePage_ui_PowerLabel
    ui->HomePage_ui_PowerLabel = lv_label_create(ui->HomePage_ui_HomePage);
    lv_label_set_text(ui->HomePage_ui_PowerLabel, "5%");
    lv_label_set_long_mode(ui->HomePage_ui_PowerLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->HomePage_ui_PowerLabel, 22, 70);
    lv_obj_set_size(ui->HomePage_ui_PowerLabel, 35, 12);

    //Write style for HomePage_ui_PowerLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->HomePage_ui_PowerLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->HomePage_ui_PowerLabel, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->HomePage_ui_PowerLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->HomePage_ui_PowerLabel, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_PowerLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes HomePage_ui_PowerIcon
    ui->HomePage_ui_PowerIcon = lv_label_create(ui->HomePage_ui_HomePage);
    lv_label_set_text(ui->HomePage_ui_PowerIcon, "" LV_SYMBOL_CHARGE " ");
    lv_label_set_long_mode(ui->HomePage_ui_PowerIcon, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->HomePage_ui_PowerIcon, 33, 90);
    lv_obj_set_size(ui->HomePage_ui_PowerIcon, 14, 20);

    //Write style for HomePage_ui_PowerIcon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->HomePage_ui_PowerIcon, lv_color_hex(0x00ff00), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->HomePage_ui_PowerIcon, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->HomePage_ui_PowerIcon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->HomePage_ui_PowerIcon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_PowerIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes HomePage_ui_PowerSrc
    ui->HomePage_ui_PowerSrc = lv_arc_create(ui->HomePage_ui_HomePage);
    lv_arc_set_mode(ui->HomePage_ui_PowerSrc, LV_ARC_MODE_NORMAL);
    lv_arc_set_range(ui->HomePage_ui_PowerSrc, 0, 100);
    lv_arc_set_bg_angles(ui->HomePage_ui_PowerSrc, 140, 40);
    lv_arc_set_value(ui->HomePage_ui_PowerSrc, 5);
    lv_arc_set_rotation(ui->HomePage_ui_PowerSrc, 0);
    lv_obj_set_pos(ui->HomePage_ui_PowerSrc, 10, 50);
    lv_obj_set_size(ui->HomePage_ui_PowerSrc, 60, 60);

    //Write style for HomePage_ui_PowerSrc, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->HomePage_ui_PowerSrc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->HomePage_ui_PowerSrc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_width(ui->HomePage_ui_PowerSrc, 5, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_opa(ui->HomePage_ui_PowerSrc, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_color(ui->HomePage_ui_PowerSrc, lv_color_hex(0x808080), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_PowerSrc, 1, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_PowerSrc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_PowerSrc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_PowerSrc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_PowerSrc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_PowerSrc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for HomePage_ui_PowerSrc, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_arc_width(ui->HomePage_ui_PowerSrc, 5, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_opa(ui->HomePage_ui_PowerSrc, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_color(ui->HomePage_ui_PowerSrc, lv_color_hex(0x00ff00), LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //Write style for HomePage_ui_PowerSrc, Part: LV_PART_INDICATOR, State: LV_STATE_FOCUSED.
    lv_obj_set_style_arc_width(ui->HomePage_ui_PowerSrc, 5, LV_PART_INDICATOR|LV_STATE_FOCUSED);
    lv_obj_set_style_arc_opa(ui->HomePage_ui_PowerSrc, 255, LV_PART_INDICATOR|LV_STATE_FOCUSED);
    lv_obj_set_style_arc_color(ui->HomePage_ui_PowerSrc, lv_color_hex(0x00ff00), LV_PART_INDICATOR|LV_STATE_FOCUSED);

    //Write style for HomePage_ui_PowerSrc, Part: LV_PART_INDICATOR, State: LV_STATE_DISABLED.
    lv_obj_set_style_arc_width(ui->HomePage_ui_PowerSrc, 5, LV_PART_INDICATOR|LV_STATE_DISABLED);
    lv_obj_set_style_arc_opa(ui->HomePage_ui_PowerSrc, 255, LV_PART_INDICATOR|LV_STATE_DISABLED);
    lv_obj_set_style_arc_color(ui->HomePage_ui_PowerSrc, lv_color_hex(0x00ff00), LV_PART_INDICATOR|LV_STATE_DISABLED);

    //Write style for HomePage_ui_PowerSrc, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->HomePage_ui_PowerSrc, 255, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->HomePage_ui_PowerSrc, lv_color_hex(0x00ff00), LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->HomePage_ui_PowerSrc, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_all(ui->HomePage_ui_PowerSrc, 0, LV_PART_KNOB|LV_STATE_DEFAULT);

    //Write style for HomePage_ui_PowerSrc, Part: LV_PART_KNOB, State: LV_STATE_FOCUSED.
    lv_obj_set_style_bg_opa(ui->HomePage_ui_PowerSrc, 0, LV_PART_KNOB|LV_STATE_FOCUSED);
    lv_obj_set_style_pad_all(ui->HomePage_ui_PowerSrc, 0, LV_PART_KNOB|LV_STATE_FOCUSED);

    //Write style for HomePage_ui_PowerSrc, Part: LV_PART_KNOB, State: LV_STATE_DISABLED.
    lv_obj_set_style_bg_opa(ui->HomePage_ui_PowerSrc, 0, LV_PART_KNOB|LV_STATE_DISABLED);
    lv_obj_set_style_pad_all(ui->HomePage_ui_PowerSrc, 0, LV_PART_KNOB|LV_STATE_DISABLED);

    //Write codes HomePage_ui_TimeMinuteLabel
    ui->HomePage_ui_TimeMinuteLabel = lv_label_create(ui->HomePage_ui_HomePage);
    lv_label_set_text(ui->HomePage_ui_TimeMinuteLabel, "00");
    lv_label_set_long_mode(ui->HomePage_ui_TimeMinuteLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->HomePage_ui_TimeMinuteLabel, 150, 60);
    lv_obj_set_size(ui->HomePage_ui_TimeMinuteLabel, 70, 50);

    //Write style for HomePage_ui_TimeMinuteLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->HomePage_ui_TimeMinuteLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->HomePage_ui_TimeMinuteLabel, &lv_font_montserratMedium_48, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->HomePage_ui_TimeMinuteLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->HomePage_ui_TimeMinuteLabel, LV_TEXT_ALIGN_RIGHT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_TimeMinuteLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes HomePage_ui_TimeColonLabel
    ui->HomePage_ui_TimeColonLabel = lv_label_create(ui->HomePage_ui_HomePage);
    lv_label_set_text(ui->HomePage_ui_TimeColonLabel, ":");
    lv_label_set_long_mode(ui->HomePage_ui_TimeColonLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->HomePage_ui_TimeColonLabel, 140, 60);
    lv_obj_set_size(ui->HomePage_ui_TimeColonLabel, 10, 50);

    //Write style for HomePage_ui_TimeColonLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->HomePage_ui_TimeColonLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->HomePage_ui_TimeColonLabel, &lv_font_montserratMedium_48, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->HomePage_ui_TimeColonLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->HomePage_ui_TimeColonLabel, LV_TEXT_ALIGN_RIGHT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_TimeColonLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes HomePage_ui_TimeHourLabel
    ui->HomePage_ui_TimeHourLabel = lv_label_create(ui->HomePage_ui_HomePage);
    lv_label_set_text(ui->HomePage_ui_TimeHourLabel, "12");
    lv_label_set_long_mode(ui->HomePage_ui_TimeHourLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->HomePage_ui_TimeHourLabel, 60, 60);
    lv_obj_set_size(ui->HomePage_ui_TimeHourLabel, 70, 50);

    //Write style for HomePage_ui_TimeHourLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->HomePage_ui_TimeHourLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->HomePage_ui_TimeHourLabel, &lv_font_montserratMedium_48, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->HomePage_ui_TimeHourLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->HomePage_ui_TimeHourLabel, LV_TEXT_ALIGN_RIGHT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_TimeHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes HomePage_ui_DateLabel
    ui->HomePage_ui_DateLabel = lv_label_create(ui->HomePage_ui_HomePage);
    lv_label_set_text(ui->HomePage_ui_DateLabel, "3-20");
    lv_label_set_long_mode(ui->HomePage_ui_DateLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->HomePage_ui_DateLabel, 90, 30);
    lv_obj_set_size(ui->HomePage_ui_DateLabel, 60, 20);

    //Write style for HomePage_ui_DateLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->HomePage_ui_DateLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->HomePage_ui_DateLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->HomePage_ui_DateLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->HomePage_ui_DateLabel, LV_TEXT_ALIGN_RIGHT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_DateLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes HomePage_ui_DayLabel
    ui->HomePage_ui_DayLabel = lv_label_create(ui->HomePage_ui_HomePage);
    lv_label_set_text(ui->HomePage_ui_DayLabel, "Fri");
    lv_label_set_long_mode(ui->HomePage_ui_DayLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->HomePage_ui_DayLabel, 160, 30);
    lv_obj_set_size(ui->HomePage_ui_DayLabel, 60, 20);

    //Write style for HomePage_ui_DayLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->HomePage_ui_DayLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->HomePage_ui_DayLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->HomePage_ui_DayLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->HomePage_ui_DayLabel, LV_TEXT_ALIGN_RIGHT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->HomePage_ui_DayLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of HomePage.


    //Update current screen layout.
    lv_obj_update_layout(ui->HomePage);

}
