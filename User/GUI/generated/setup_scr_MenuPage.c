/*
* Copyright 2026 NXP
* NXP Proprietary. This software is owned or controlled by NXP and may only be used strictly in
* accordance with the applicable license terms. By expressly accepting such terms or by downloading, installing,
* activating and/or otherwise using the software, you are agreeing that you have read, and that you agree to
* comply with and are bound by, such license terms.  If you do not agree to be bound by the applicable license
* terms, then you may not retain, install, activate or otherwise use the software.
*/

#include  "lvgl.h "
#include <stdio.h>
#include  "gui_guider.h "
#include  "events_init.h "
#include  "widgets_init.h "
#include  "custom.h "



void setup_scr_MenuPage(lv_ui *ui)
{
    //Write codes MenuPage
    ui->MenuPage = lv_obj_create(NULL);
    lv_obj_set_size(ui->MenuPage, 240, 280);
    lv_obj_set_scrollbar_mode(ui->MenuPage, LV_SCROLLBAR_MODE_ACTIVE);

    //Write style for MenuPage, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_bg_opa(ui->MenuPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuPage
    ui->MenuPage_ui_MenuPage = lv_obj_create(ui->MenuPage);
    lv_obj_set_pos(ui->MenuPage_ui_MenuPage, 0, 0);
    lv_obj_set_size(ui->MenuPage_ui_MenuPage, 240, 280);
    lv_obj_set_scrollbar_mode(ui->MenuPage_ui_MenuPage, LV_SCROLLBAR_MODE_ACTIVE);

    //Write style for MenuPage_ui_MenuPage, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuPage, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_color(ui->MenuPage_ui_MenuPage, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_grad_dir(ui->MenuPage_ui_MenuPage, LV_GRAD_DIR_NONE, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuPage, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuAbPanel
    ui->MenuPage_ui_MenuAbPanel = lv_obj_create(ui->MenuPage_ui_MenuPage);
    lv_obj_set_pos(ui->MenuPage_ui_MenuAbPanel, 0, 350);
    lv_obj_set_size(ui->MenuPage_ui_MenuAbPanel, 240, 70);
    lv_obj_set_scrollbar_mode(ui->MenuPage_ui_MenuAbPanel, LV_SCROLLBAR_MODE_OFF);

    //Write style for MenuPage_ui_MenuAbPanel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuAbPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuAbLabel
    ui->MenuPage_ui_MenuAbLabel = lv_label_create(ui->MenuPage_ui_MenuAbPanel);
    lv_label_set_text(ui->MenuPage_ui_MenuAbLabel,  " 关  于 ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuAbLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->MenuPage_ui_MenuAbLabel, 50, 25);
    lv_obj_set_size(ui->MenuPage_ui_MenuAbLabel, 190, 20);

    //Write style for MenuPage_ui_MenuAbLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuAbLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuAbLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuAbLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuAbLabel, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuAbLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuAbicon
    ui->MenuPage_ui_MenuAbicon = lv_imgbtn_create(ui->MenuPage_ui_MenuAbPanel);
    lv_obj_add_flag(ui->MenuPage_ui_MenuAbicon, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->MenuPage_ui_MenuAbicon, LV_IMGBTN_STATE_RELEASED, NULL, &_About_alpha_40x40, NULL);
    ui->MenuPage_ui_MenuAbicon_label = lv_label_create(ui->MenuPage_ui_MenuAbicon);
    lv_label_set_text(ui->MenuPage_ui_MenuAbicon_label,  " ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuAbicon_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->MenuPage_ui_MenuAbicon_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->MenuPage_ui_MenuAbicon, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->MenuPage_ui_MenuAbicon, 10, 14);
    lv_obj_set_size(ui->MenuPage_ui_MenuAbicon, 40, 40);

    //Write style for MenuPage_ui_MenuAbicon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuAbicon, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuAbicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuAbicon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuAbicon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuAbicon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->MenuPage_ui_MenuAbicon, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuAbicon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for MenuPage_ui_MenuAbicon, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuAbicon, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuAbicon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuAbicon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuAbicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuAbicon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuAbicon, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for MenuPage_ui_MenuAbicon, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuAbicon, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuAbicon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuAbicon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuAbicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuAbicon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuAbicon, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for MenuPage_ui_MenuAbicon, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuAbicon, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuAbicon, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes MenuPage_ui_MenuSetPanel
    ui->MenuPage_ui_MenuSetPanel = lv_obj_create(ui->MenuPage_ui_MenuPage);
    lv_obj_set_pos(ui->MenuPage_ui_MenuSetPanel, 0, 280);
    lv_obj_set_size(ui->MenuPage_ui_MenuSetPanel, 240, 70);
    lv_obj_set_scrollbar_mode(ui->MenuPage_ui_MenuSetPanel, LV_SCROLLBAR_MODE_OFF);

    //Write style for MenuPage_ui_MenuSetPanel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuSetPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuSetLabel
    ui->MenuPage_ui_MenuSetLabel = lv_label_create(ui->MenuPage_ui_MenuSetPanel);
    lv_label_set_text(ui->MenuPage_ui_MenuSetLabel,  " 设  置 ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuSetLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->MenuPage_ui_MenuSetLabel, 50, 25);
    lv_obj_set_size(ui->MenuPage_ui_MenuSetLabel, 190, 20);

    //Write style for MenuPage_ui_MenuSetLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuSetLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuSetLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuSetLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuSetLabel, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuSetLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuSeticon
    ui->MenuPage_ui_MenuSeticon = lv_imgbtn_create(ui->MenuPage_ui_MenuSetPanel);
    lv_obj_add_flag(ui->MenuPage_ui_MenuSeticon, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->MenuPage_ui_MenuSeticon, LV_IMGBTN_STATE_RELEASED, NULL, &_Set_alpha_40x40, NULL);
    ui->MenuPage_ui_MenuSeticon_label = lv_label_create(ui->MenuPage_ui_MenuSeticon);
    lv_label_set_text(ui->MenuPage_ui_MenuSeticon_label,  " ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuSeticon_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->MenuPage_ui_MenuSeticon_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->MenuPage_ui_MenuSeticon, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->MenuPage_ui_MenuSeticon, 10, 14);
    lv_obj_set_size(ui->MenuPage_ui_MenuSeticon, 40, 40);

    //Write style for MenuPage_ui_MenuSeticon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuSeticon, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuSeticon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuSeticon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuSeticon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuSeticon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->MenuPage_ui_MenuSeticon, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuSeticon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for MenuPage_ui_MenuSeticon, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuSeticon, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuSeticon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuSeticon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuSeticon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuSeticon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuSeticon, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for MenuPage_ui_MenuSeticon, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuSeticon, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuSeticon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuSeticon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuSeticon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuSeticon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuSeticon, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for MenuPage_ui_MenuSeticon, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuSeticon, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuSeticon, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes MenuPage_ui_MenuEnvPanel
    ui->MenuPage_ui_MenuEnvPanel = lv_obj_create(ui->MenuPage_ui_MenuPage);
    lv_obj_set_pos(ui->MenuPage_ui_MenuEnvPanel, 0, 210);
    lv_obj_set_size(ui->MenuPage_ui_MenuEnvPanel, 240, 70);
    lv_obj_set_scrollbar_mode(ui->MenuPage_ui_MenuEnvPanel, LV_SCROLLBAR_MODE_OFF);

    //Write style for MenuPage_ui_MenuEnvPanel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuEnvPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuEnvLabel
    ui->MenuPage_ui_MenuEnvLabel = lv_label_create(ui->MenuPage_ui_MenuEnvPanel);
    lv_label_set_text(ui->MenuPage_ui_MenuEnvLabel,  " 环  境 ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuEnvLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->MenuPage_ui_MenuEnvLabel, 50, 25);
    lv_obj_set_size(ui->MenuPage_ui_MenuEnvLabel, 190, 20);

    //Write style for MenuPage_ui_MenuEnvLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuEnvLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuEnvLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuEnvLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuEnvLabel, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuEnvLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuEnvicon
    ui->MenuPage_ui_MenuEnvicon = lv_imgbtn_create(ui->MenuPage_ui_MenuEnvPanel);
    lv_obj_add_flag(ui->MenuPage_ui_MenuEnvicon, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->MenuPage_ui_MenuEnvicon, LV_IMGBTN_STATE_RELEASED, NULL, &_Env_alpha_40x40, NULL);
    ui->MenuPage_ui_MenuEnvicon_label = lv_label_create(ui->MenuPage_ui_MenuEnvicon);
    lv_label_set_text(ui->MenuPage_ui_MenuEnvicon_label,  " ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuEnvicon_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->MenuPage_ui_MenuEnvicon_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->MenuPage_ui_MenuEnvicon, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->MenuPage_ui_MenuEnvicon, 10, 14);
    lv_obj_set_size(ui->MenuPage_ui_MenuEnvicon, 40, 40);

    //Write style for MenuPage_ui_MenuEnvicon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuEnvicon, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuEnvicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuEnvicon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuEnvicon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuEnvicon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->MenuPage_ui_MenuEnvicon, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuEnvicon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for MenuPage_ui_MenuEnvicon, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuEnvicon, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuEnvicon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuEnvicon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuEnvicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuEnvicon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuEnvicon, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for MenuPage_ui_MenuEnvicon, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuEnvicon, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuEnvicon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuEnvicon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuEnvicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuEnvicon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuEnvicon, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for MenuPage_ui_MenuEnvicon, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuEnvicon, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuEnvicon, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes MenuPage_ui_MenuO2Panel
    ui->MenuPage_ui_MenuO2Panel = lv_obj_create(ui->MenuPage_ui_MenuPage);
    lv_obj_set_pos(ui->MenuPage_ui_MenuO2Panel, 0, 140);
    lv_obj_set_size(ui->MenuPage_ui_MenuO2Panel, 240, 70);
    lv_obj_set_scrollbar_mode(ui->MenuPage_ui_MenuO2Panel, LV_SCROLLBAR_MODE_OFF);

    //Write style for MenuPage_ui_MenuO2Panel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuO2Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuO2Label
    ui->MenuPage_ui_MenuO2Label = lv_label_create(ui->MenuPage_ui_MenuO2Panel);
    lv_label_set_text(ui->MenuPage_ui_MenuO2Label,  " 血  氧 ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuO2Label, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->MenuPage_ui_MenuO2Label, 50, 25);
    lv_obj_set_size(ui->MenuPage_ui_MenuO2Label, 190, 20);

    //Write style for MenuPage_ui_MenuO2Label, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuO2Label, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuO2Label, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuO2Label, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuO2Label, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuO2Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuO2icon
    ui->MenuPage_ui_MenuO2icon = lv_imgbtn_create(ui->MenuPage_ui_MenuO2Panel);
    lv_obj_add_flag(ui->MenuPage_ui_MenuO2icon, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->MenuPage_ui_MenuO2icon, LV_IMGBTN_STATE_RELEASED, NULL, &_O2_alpha_40x40, NULL);
    ui->MenuPage_ui_MenuO2icon_label = lv_label_create(ui->MenuPage_ui_MenuO2icon);
    lv_label_set_text(ui->MenuPage_ui_MenuO2icon_label,  " ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuO2icon_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->MenuPage_ui_MenuO2icon_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->MenuPage_ui_MenuO2icon, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->MenuPage_ui_MenuO2icon, 10, 14);
    lv_obj_set_size(ui->MenuPage_ui_MenuO2icon, 40, 40);

    //Write style for MenuPage_ui_MenuO2icon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuO2icon, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuO2icon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuO2icon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuO2icon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuO2icon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->MenuPage_ui_MenuO2icon, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuO2icon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for MenuPage_ui_MenuO2icon, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuO2icon, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuO2icon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuO2icon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuO2icon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuO2icon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuO2icon, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for MenuPage_ui_MenuO2icon, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuO2icon, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuO2icon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuO2icon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuO2icon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuO2icon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuO2icon, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for MenuPage_ui_MenuO2icon, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuO2icon, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuO2icon, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes MenuPage_ui_MenuHRPanel
    ui->MenuPage_ui_MenuHRPanel = lv_obj_create(ui->MenuPage_ui_MenuPage);
    lv_obj_set_pos(ui->MenuPage_ui_MenuHRPanel, 0, 70);
    lv_obj_set_size(ui->MenuPage_ui_MenuHRPanel, 240, 70);
    lv_obj_set_scrollbar_mode(ui->MenuPage_ui_MenuHRPanel, LV_SCROLLBAR_MODE_OFF);

    //Write style for MenuPage_ui_MenuHRPanel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuHRPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuHRLabel
    ui->MenuPage_ui_MenuHRLabel = lv_label_create(ui->MenuPage_ui_MenuHRPanel);
    lv_label_set_text(ui->MenuPage_ui_MenuHRLabel,  " 心  率 ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuHRLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->MenuPage_ui_MenuHRLabel, 50, 25);
    lv_obj_set_size(ui->MenuPage_ui_MenuHRLabel, 190, 20);

    //Write style for MenuPage_ui_MenuHRLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuHRLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuHRLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuHRLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuHRLabel, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuHRLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuHRicon
    ui->MenuPage_ui_MenuHRicon = lv_imgbtn_create(ui->MenuPage_ui_MenuHRPanel);
    lv_obj_add_flag(ui->MenuPage_ui_MenuHRicon, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->MenuPage_ui_MenuHRicon, LV_IMGBTN_STATE_RELEASED, NULL, &_HeardRate2_alpha_40x40, NULL);
    ui->MenuPage_ui_MenuHRicon_label = lv_label_create(ui->MenuPage_ui_MenuHRicon);
    lv_label_set_text(ui->MenuPage_ui_MenuHRicon_label,  " ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuHRicon_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->MenuPage_ui_MenuHRicon_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->MenuPage_ui_MenuHRicon, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->MenuPage_ui_MenuHRicon, 10, 14);
    lv_obj_set_size(ui->MenuPage_ui_MenuHRicon, 40, 40);

    //Write style for MenuPage_ui_MenuHRicon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuHRicon, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuHRicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuHRicon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuHRicon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuHRicon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->MenuPage_ui_MenuHRicon, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuHRicon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for MenuPage_ui_MenuHRicon, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuHRicon, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuHRicon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuHRicon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuHRicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuHRicon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuHRicon, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for MenuPage_ui_MenuHRicon, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuHRicon, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuHRicon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuHRicon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuHRicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuHRicon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuHRicon, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for MenuPage_ui_MenuHRicon, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuHRicon, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuHRicon, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes MenuPage_ui_MenuTimPanel
    ui->MenuPage_ui_MenuTimPanel = lv_obj_create(ui->MenuPage_ui_MenuPage);
    lv_obj_set_pos(ui->MenuPage_ui_MenuTimPanel, 0, 0);
    lv_obj_set_size(ui->MenuPage_ui_MenuTimPanel, 240, 70);
    lv_obj_set_scrollbar_mode(ui->MenuPage_ui_MenuTimPanel, LV_SCROLLBAR_MODE_OFF);

    //Write style for MenuPage_ui_MenuTimPanel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuTimPanel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_ui_MenuTimicon
    ui->MenuPage_ui_MenuTimicon = lv_imgbtn_create(ui->MenuPage_ui_MenuTimPanel);
    lv_obj_add_flag(ui->MenuPage_ui_MenuTimicon, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->MenuPage_ui_MenuTimicon, LV_IMGBTN_STATE_RELEASED, NULL, &_StopWatch2_alpha_40x40, NULL);
    ui->MenuPage_ui_MenuTimicon_label = lv_label_create(ui->MenuPage_ui_MenuTimicon);
    lv_label_set_text(ui->MenuPage_ui_MenuTimicon_label,  " ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuTimicon_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->MenuPage_ui_MenuTimicon_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->MenuPage_ui_MenuTimicon, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->MenuPage_ui_MenuTimicon, 10, 15);
    lv_obj_set_size(ui->MenuPage_ui_MenuTimicon, 40, 40);

    //Write style for MenuPage_ui_MenuTimicon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuTimicon, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuTimicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuTimicon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuTimicon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuTimicon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->MenuPage_ui_MenuTimicon, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuTimicon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for MenuPage_ui_MenuTimicon, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuTimicon, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuTimicon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuTimicon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuTimicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuTimicon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuTimicon, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for MenuPage_ui_MenuTimicon, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuTimicon, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuTimicon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuTimicon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuTimicon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuTimicon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuTimicon, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for MenuPage_ui_MenuTimicon, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_ui_MenuTimicon, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->MenuPage_ui_MenuTimicon, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //Write codes MenuPage_ui_MenuTimLabel
    ui->MenuPage_ui_MenuTimLabel = lv_label_create(ui->MenuPage_ui_MenuTimPanel);
    lv_label_set_text(ui->MenuPage_ui_MenuTimLabel,  " 秒  表 ");
    lv_label_set_long_mode(ui->MenuPage_ui_MenuTimLabel, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->MenuPage_ui_MenuTimLabel, 50, 25);
    lv_obj_set_size(ui->MenuPage_ui_MenuTimLabel, 190, 20);

    //Write style for MenuPage_ui_MenuTimLabel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->MenuPage_ui_MenuTimLabel, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_ui_MenuTimLabel, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_ui_MenuTimLabel, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_ui_MenuTimLabel, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_ui_MenuTimLabel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_Test_Panel
    ui->MenuPage_Test_Panel = lv_obj_create(ui->MenuPage_ui_MenuPage);
    lv_obj_set_pos(ui->MenuPage_Test_Panel, 0, 420);
    lv_obj_set_size(ui->MenuPage_Test_Panel, 240, 70);
    lv_obj_set_scrollbar_mode(ui->MenuPage_Test_Panel, LV_SCROLLBAR_MODE_OFF);

    //Write style for MenuPage_Test_Panel, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_Test_Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_Test_Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_Test_Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_Test_Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_Test_Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_Test_Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_Test_Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_Test_Panel, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_Test_Label
    ui->MenuPage_Test_Label = lv_label_create(ui->MenuPage_Test_Panel);
    lv_label_set_text(ui->MenuPage_Test_Label,  " Testing ");
    lv_label_set_long_mode(ui->MenuPage_Test_Label, LV_LABEL_LONG_WRAP);
    lv_obj_set_pos(ui->MenuPage_Test_Label, 50, 25);
    lv_obj_set_size(ui->MenuPage_Test_Label, 190, 20);

    //Write style for MenuPage_Test_Label, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_border_width(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_color(ui->MenuPage_Test_Label, lv_color_hex(0xffffff), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_Test_Label, &lv_font_montserratMedium_20, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_Test_Label, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_letter_space(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_line_space(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_Test_Label, LV_TEXT_ALIGN_LEFT, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_bg_opa(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_top(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_right(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_bottom(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_pad_left(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_Test_Label, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write codes MenuPage_Test_Seticon
    ui->MenuPage_Test_Seticon = lv_imgbtn_create(ui->MenuPage_Test_Panel);
    lv_obj_add_flag(ui->MenuPage_Test_Seticon, LV_OBJ_FLAG_CHECKABLE);
    lv_imgbtn_set_src(ui->MenuPage_Test_Seticon, LV_IMGBTN_STATE_RELEASED, NULL, &_About_alpha_40x40, NULL);
    ui->MenuPage_Test_Seticon_label = lv_label_create(ui->MenuPage_Test_Seticon);
    lv_label_set_text(ui->MenuPage_Test_Seticon_label,  " ");
    lv_label_set_long_mode(ui->MenuPage_Test_Seticon_label, LV_LABEL_LONG_WRAP);
    lv_obj_align(ui->MenuPage_Test_Seticon_label, LV_ALIGN_CENTER, 0, 0);
    lv_obj_set_style_pad_all(ui->MenuPage_Test_Seticon, 0, LV_STATE_DEFAULT);
    lv_obj_set_pos(ui->MenuPage_Test_Seticon, 10, 14);
    lv_obj_set_size(ui->MenuPage_Test_Seticon, 40, 40);

    //Write style for MenuPage_Test_Seticon, Part: LV_PART_MAIN, State: LV_STATE_DEFAULT.
    lv_obj_set_style_text_color(ui->MenuPage_Test_Seticon, lv_color_hex(0x000000), LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_font(ui->MenuPage_Test_Seticon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_opa(ui->MenuPage_Test_Seticon, 255, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_text_align(ui->MenuPage_Test_Seticon, LV_TEXT_ALIGN_CENTER, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_radius(ui->MenuPage_Test_Seticon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_clip_corner(ui->MenuPage_Test_Seticon, true, LV_PART_MAIN|LV_STATE_DEFAULT);
    lv_obj_set_style_shadow_width(ui->MenuPage_Test_Seticon, 0, LV_PART_MAIN|LV_STATE_DEFAULT);

    //Write style for MenuPage_Test_Seticon, Part: LV_PART_MAIN, State: LV_STATE_PRESSED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_Test_Seticon, 0, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_img_opa(ui->MenuPage_Test_Seticon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_color(ui->MenuPage_Test_Seticon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_font(ui->MenuPage_Test_Seticon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_text_opa(ui->MenuPage_Test_Seticon, 255, LV_PART_MAIN|LV_STATE_PRESSED);
    lv_obj_set_style_shadow_width(ui->MenuPage_Test_Seticon, 0, LV_PART_MAIN|LV_STATE_PRESSED);

    //Write style for MenuPage_Test_Seticon, Part: LV_PART_MAIN, State: LV_STATE_CHECKED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_Test_Seticon, 0, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_img_opa(ui->MenuPage_Test_Seticon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_color(ui->MenuPage_Test_Seticon, lv_color_hex(0xFF33FF), LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_font(ui->MenuPage_Test_Seticon, &lv_font_montserratMedium_12, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_text_opa(ui->MenuPage_Test_Seticon, 255, LV_PART_MAIN|LV_STATE_CHECKED);
    lv_obj_set_style_shadow_width(ui->MenuPage_Test_Seticon, 0, LV_PART_MAIN|LV_STATE_CHECKED);

    //Write style for MenuPage_Test_Seticon, Part: LV_PART_MAIN, State: LV_IMGBTN_STATE_RELEASED.
    lv_obj_set_style_img_recolor_opa(ui->MenuPage_Test_Seticon, 0, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);
    lv_obj_set_style_img_opa(ui->MenuPage_Test_Seticon, 255, LV_PART_MAIN|LV_IMGBTN_STATE_RELEASED);

    //The custom code of MenuPage.


    //Update current screen layout.
    lv_obj_update_layout(ui->MenuPage);

    //Init events for screen.
    events_init_MenuPage(ui);
}
