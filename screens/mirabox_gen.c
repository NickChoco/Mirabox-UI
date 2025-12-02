/**
 * @file mirabox_gen.c
 * @brief Template source file for LVGL objects
 */

/*********************
 *      INCLUDES
 *********************/

#include "mirabox_gen.h"
#include "MiraBox_UI.h"

/*********************
 *      DEFINES
 *********************/

/**********************
 *      TYPEDEFS
 **********************/

/***********************
 *  STATIC VARIABLES
 **********************/

/***********************
 *  STATIC PROTOTYPES
 **********************/

/**********************
 *   GLOBAL FUNCTIONS
 **********************/

lv_obj_t * mirabox_create(void)
{
    LV_TRACE_OBJ_CREATE("begin");

    static lv_style_t style_main;

    static bool style_inited = false;

    if (!style_inited) {
        lv_style_init(&style_main);
        lv_style_set_bg_color(&style_main, lv_color_hex(0x00688a));

        style_inited = true;
    }

    lv_obj_t * lv_obj_0 = lv_obj_create(NULL);
    lv_obj_set_name_static(lv_obj_0, "mirabox_#");

    lv_obj_t * lv_obj_1 = lv_obj_create(lv_obj_0);
    lv_obj_set_width(lv_obj_1, 320);
    lv_obj_set_height(lv_obj_1, 160);
    lv_obj_set_align(lv_obj_1, LV_ALIGN_CENTER);
    lv_obj_add_style(lv_obj_1, &style_main, 0);
    lv_obj_t * lv_arc_0 = lv_arc_create(lv_obj_1);
    lv_obj_set_align(lv_arc_0, LV_ALIGN_CENTER);
    lv_obj_set_style_bg_color(lv_arc_0, lv_color_hex3(0x111), 0);
    lv_arc_set_min_value(lv_arc_0, 0);
    lv_arc_set_max_value(lv_arc_0, 100);
    lv_arc_set_value(lv_arc_0, 75);
    lv_obj_set_width(lv_arc_0, 60);
    lv_obj_set_height(lv_arc_0, 60);
    lv_obj_t * lv_label_0 = lv_label_create(lv_arc_0);
    lv_label_set_text(lv_label_0, "75");
    lv_obj_set_align(lv_label_0, LV_ALIGN_CENTER);
    lv_obj_set_style_text_color(lv_label_0, lv_color_hex(0xFFFFFF), 0);
    lv_obj_set_style_text_font(lv_label_0, font_medium, 0);

    LV_TRACE_OBJ_CREATE("finished");

    return lv_obj_0;
}

/**********************
 *   STATIC FUNCTIONS
 **********************/

