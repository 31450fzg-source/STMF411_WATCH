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



void setup_scr_ChargePage(lv_ui *ui)
{
    //Write codes ChargePage
    ui->ChargePage = lv_obj_create(NULL);
    lv_obj_set_size(ui->ChargePage, 240, 280);
    lv_obj_set_scrollbar_mode(ui->ChargePage, LV_SCROLLBAR_MODE_OFF);

    //Write style for ChargePage, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->ChargePage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ChargePage_ui_ChargPage
    ui->ChargePage_ui_ChargPage = lv_obj_create(ui->ChargePage);
    lv_obj_set_pos(ui->ChargePage_ui_ChargPage, 0, 0);
    lv_obj_set_size(ui->ChargePage_ui_ChargPage, 240, 280);
    lv_obj_set_scrollbar_mode(ui->ChargePage_ui_ChargPage, LV_SCROLLBAR_MODE_OFF);

    //Write style for ChargePage_ui_ChargPage, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ChargePage_ui_ChargPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ChargePage_ui_ChargPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_ChargPage, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->ChargePage_ui_ChargPage, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->ChargePage_ui_ChargPage, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ChargePage_ui_ChargPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ChargePage_ui_ChargPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ChargePage_ui_ChargPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ChargePage_ui_ChargPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ChargePage_ui_ChargPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ChargePage_ui_ChargPageTimePoint
    ui->ChargePage_ui_ChargPageTimePoint = lv_label_create(ui->ChargePage_ui_ChargPage);
    lv_label_set_text(ui->ChargePage_ui_ChargPageTimePoint, ":");
    lv_label_set_long_mode(ui->ChargePage_ui_ChargPageTimePoint, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ChargePage_ui_ChargPageTimePoint, 174, 223);
    lv_obj_set_size(ui->ChargePage_ui_ChargPageTimePoint, 5, 24);

    //Write style for ChargePage_ui_ChargPageTimePoint, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ChargePage_ui_ChargPageTimePoint, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ChargePage_ui_ChargPageTimePoint, &lv_font_montserratMedium_24, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ChargePage_ui_ChargPageTimePoint, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ChargePage_ui_ChargPageTimePoint, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ChargePage_ui_ChargPageTimePoint, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ChargePage_ui_ChargPagebMinLabel
    ui->ChargePage_ui_ChargPagebMinLabel = lv_label_create(ui->ChargePage_ui_ChargPage);
    lv_label_set_text(ui->ChargePage_ui_ChargPagebMinLabel, "00");
    lv_label_set_long_mode(ui->ChargePage_ui_ChargPagebMinLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ChargePage_ui_ChargPagebMinLabel, 180, 225);
    lv_obj_set_size(ui->ChargePage_ui_ChargPagebMinLabel, 34, 24);

    //Write style for ChargePage_ui_ChargPagebMinLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ChargePage_ui_ChargPagebMinLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ChargePage_ui_ChargPagebMinLabel, &lv_font_montserratMedium_24, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ChargePage_ui_ChargPagebMinLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ChargePage_ui_ChargPagebMinLabel, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ChargePage_ui_ChargPagebMinLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ChargePage_ui_ChargPagebHourLabel
    ui->ChargePage_ui_ChargPagebHourLabel = lv_label_create(ui->ChargePage_ui_ChargPage);
    lv_label_set_text(ui->ChargePage_ui_ChargPagebHourLabel, "00");
    lv_label_set_long_mode(ui->ChargePage_ui_ChargPagebHourLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ChargePage_ui_ChargPagebHourLabel, 140, 225);
    lv_obj_set_size(ui->ChargePage_ui_ChargPagebHourLabel, 34, 24);

    //Write style for ChargePage_ui_ChargPagebHourLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ChargePage_ui_ChargPagebHourLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ChargePage_ui_ChargPagebHourLabel, &lv_font_montserratMedium_24, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ChargePage_ui_ChargPagebHourLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ChargePage_ui_ChargPagebHourLabel, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ChargePage_ui_ChargPagebHourLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ChargePage_ui_ChargPageBatNum
    ui->ChargePage_ui_ChargPageBatNum = lv_label_create(ui->ChargePage_ui_ChargPage);
    lv_label_set_text(ui->ChargePage_ui_ChargPageBatNum, "5%");
    lv_label_set_long_mode(ui->ChargePage_ui_ChargPageBatNum, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ChargePage_ui_ChargPageBatNum, 20, 230);
    lv_obj_set_size(ui->ChargePage_ui_ChargPageBatNum, 50, 20);

    //Write style for ChargePage_ui_ChargPageBatNum, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ChargePage_ui_ChargPageBatNum, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ChargePage_ui_ChargPageBatNum, &lv_font_montserratMedium_16, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ChargePage_ui_ChargPageBatNum, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ChargePage_ui_ChargPageBatNum, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ChargePage_ui_ChargPageBatNum, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes ChargePage_ui_CharPageBatArc
    ui->ChargePage_ui_CharPageBatArc = lv_arc_create(ui->ChargePage_ui_ChargPage);
    lv_arc_set_mode(ui->ChargePage_ui_CharPageBatArc, LV_ARC_MODE_NORMAL);
    lv_arc_set_range(ui->ChargePage_ui_CharPageBatArc, 0, 100);
    lv_arc_set_bg_angles(ui->ChargePage_ui_CharPageBatArc, 0, 360);
    lv_arc_set_value(ui->ChargePage_ui_CharPageBatArc, 5);
    lv_arc_set_rotation(ui->ChargePage_ui_CharPageBatArc, 90);
    lv_obj_set_style_arc_rounded(ui->ChargePage_ui_CharPageBatArc, 0,  LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_rounded(ui->ChargePage_ui_CharPageBatArc, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->ChargePage_ui_CharPageBatArc, 10, 0);
    lv_obj_set_size(ui->ChargePage_ui_CharPageBatArc, 220, 220);

    //Write style for ChargePage_ui_CharPageBatArc, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_CharPageBatArc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_border_width(ui->ChargePage_ui_CharPageBatArc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_width(ui->ChargePage_ui_CharPageBatArc, 12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_opa(ui->ChargePage_ui_CharPageBatArc, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_color(ui->ChargePage_ui_CharPageBatArc, lv_color_hex(0x2e2e2e), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ChargePage_ui_CharPageBatArc, 6, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ChargePage_ui_CharPageBatArc, 20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ChargePage_ui_CharPageBatArc, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ChargePage_ui_CharPageBatArc, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ChargePage_ui_CharPageBatArc, 10, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ChargePage_ui_CharPageBatArc, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for ChargePage_ui_CharPageBatArc, Part: LV_PART_INDICATOR, State: LV_STATE_DEFAULT.
    lv_obj_set_style_arc_width(ui->ChargePage_ui_CharPageBatArc, 12, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_opa(ui->ChargePage_ui_CharPageBatArc, 255, LV_PART_INDICATOR|LV_STATE_DEFAULT);
    lv_obj_set_style_arc_color(ui->ChargePage_ui_CharPageBatArc, lv_color_hex(0x00ff00), LV_PART_INDICATOR|LV_STATE_DEFAULT);

    //Write style for ChargePage_ui_CharPageBatArc, Part: LV_PART_INDICATOR, State: LV_STATE_FOCUSED.
    lv_obj_set_style_arc_width(ui->ChargePage_ui_CharPageBatArc, 12, LV_PART_INDICATOR|LV_STATE_FOCUSED);
    lv_obj_set_style_arc_opa(ui->ChargePage_ui_CharPageBatArc, 255, LV_PART_INDICATOR|LV_STATE_FOCUSED);
    lv_obj_set_style_arc_color(ui->ChargePage_ui_CharPageBatArc, lv_color_hex(0x00ff00), LV_PART_INDICATOR|LV_STATE_FOCUSED);

    //Write style for ChargePage_ui_CharPageBatArc, Part: LV_PART_INDICATOR, State: LV_STATE_DISABLED.
    lv_obj_set_style_arc_width(ui->ChargePage_ui_CharPageBatArc, 12, LV_PART_INDICATOR|LV_STATE_DISABLED);
    lv_obj_set_style_arc_opa(ui->ChargePage_ui_CharPageBatArc, 255, LV_PART_INDICATOR|LV_STATE_DISABLED);
    lv_obj_set_style_arc_color(ui->ChargePage_ui_CharPageBatArc, lv_color_hex(0x00ff00), LV_PART_INDICATOR|LV_STATE_DISABLED);

    //Write style for ChargePage_ui_CharPageBatArc, Part: LV_PART_KNOB, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_CharPageBatArc, 255, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->ChargePage_ui_CharPageBatArc, lv_color_hex(0x00ff00), LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->ChargePage_ui_CharPageBatArc, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_all(ui->ChargePage_ui_CharPageBatArc, 0, LV_PART_KNOB|LV_STATE_DEFAULT);

    //Write style for ChargePage_ui_CharPageBatArc, Part: LV_PART_KNOB, State: LV_STATE_FOCUSED.
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_CharPageBatArc, 255, LV_PART_KNOB|LV_STATE_FOCUSED);
    lv_obj_set_style_bg_color(ui->ChargePage_ui_CharPageBatArc, lv_color_hex(0x00ff00), LV_PART_KNOB|LV_STATE_FOCUSED);
    lv_obj_set_style_bg_grad_dir(ui->ChargePage_ui_CharPageBatArc, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_FOCUSED);
    lv_obj_set_style_pad_all(ui->ChargePage_ui_CharPageBatArc, 0, LV_PART_KNOB|LV_STATE_FOCUSED);

    //Write style for ChargePage_ui_CharPageBatArc, Part: LV_PART_KNOB, State: LV_STATE_DISABLED.
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_CharPageBatArc, 255, LV_PART_KNOB|LV_STATE_DISABLED);
    lv_obj_set_style_bg_color(ui->ChargePage_ui_CharPageBatArc, lv_color_hex(0x00ff00), LV_PART_KNOB|LV_STATE_DISABLED);
    lv_obj_set_style_bg_grad_dir(ui->ChargePage_ui_CharPageBatArc, LV_GRAD_DIR_NONE, LV_PART_KNOB|LV_STATE_DISABLED);
    lv_obj_set_style_pad_all(ui->ChargePage_ui_CharPageBatArc, 0, LV_PART_KNOB|LV_STATE_DISABLED);

    //Write codes ChargePage_ui_ChargPageBatIcon
    ui->ChargePage_ui_ChargPageBatIcon = lv_label_create(ui->ChargePage_ui_ChargPage);
    lv_label_set_text(ui->ChargePage_ui_ChargPageBatIcon, "" LV_SYMBOL_CHARGE "");
    lv_label_set_long_mode(ui->ChargePage_ui_ChargPageBatIcon, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->ChargePage_ui_ChargPageBatIcon, 90, 95);
    lv_obj_set_size(ui->ChargePage_ui_ChargPageBatIcon, 48, 50);

    //Write style for ChargePage_ui_ChargPageBatIcon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->ChargePage_ui_ChargPageBatIcon, lv_color_hex(0x00ff00), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->ChargePage_ui_ChargPageBatIcon, &lv_font_montserratMedium_48, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->ChargePage_ui_ChargPageBatIcon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->ChargePage_ui_ChargPageBatIcon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->ChargePage_ui_ChargPageBatIcon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //The custom code of ChargePage.


    //Update current screen layout.
    lv_obj_update_layout(ui->ChargePage);

}
