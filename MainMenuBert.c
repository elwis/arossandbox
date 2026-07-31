#include<proto/graphics.h>
#include<proto/utility.h>
#include<proto/muimaster.h>
#include<libraries/mui.h>
#include<proto/exec.h>
#include<proto/intuition.h>
#include<proto/alib.h>
#include<utility/hooks.h>

#define SAVEDS
#define ASM

Object *app, *window, *txt_obj;
Object *menu_new, *menu_open, *menu_cut_normal, *menu_cut_cull, *menu_paste;

static struct Hook myhook_menu_new;
static struct Hook myhook_menu_open;
static struct Hook myhook_menu_cut_normal;
static struct Hook myhook_menu_cut_full;
static struct Hook myhook_menu_paste;

static ULONG myfunc_menu_new(struct Hook *hook, Object *object, APTR msg)
{
    set(txt_obj, MUIA_Text_Contents, "You clicked the new item");
}
static ULONG myfunc_menu_open(struct Hook *hook, Object *object, APTR msg)
{
    set(txt_obj, MUIA_Text_Contents, "You clicked the open item");
}
static ULONG myfunc_menu_cut_normal(struct Hook *hook, Object *object, APTR msg)
{
    set(txt_obj, MUIA_Text_Contents, "You clicked the cut->normal item");
}
static ULONG myfunc_cut_full(struct Hook *hook, Object *object, APTR msg)
{
    set(txt_obj, MUIA_Text_Contents, "You clicked the cut->full item");
}
static ULONG myfunc_menu_paste(struct Hook *hook, Object *object, APTR msg)
{
    set(txt_obj, MUIA_Text_Contents, "You clicked the paste item");
}

int main(int argc, char *argv[])
{
    app = ApplicationObject,
        MUIA_Application_Title, "Appmain menu",
        MUIA_Application_Version, "1.0",
        MUIA_Application_Copyright, "Bengt",
        MUIA_Application_Author, "Lasse Finnen",
        MUIA_Application_Description, "Learning path",
        MUIA_Application_Base, "Class of 2026",

        MUIA_Application_MenuStrip,
        //file
        MenuitemObject,
        MUIA_Family_Child, MenuitemObject,
        MUIA_Menuitem_Title, "File",
          MUIA_Family_Child, menu_new=MenuitemObject,
           MUIA_Menuitem_Title, "New", MUIA_Menuitem_Shortcut, "n",End,
          MUIA_Family_Child, menu_open=MenuitemObject,
           MUIA_Menuitem_Title, "Open", MUIA_Menuitem_Shortcut, "o", End,
        End,
        //edit
        MUIA_Family_Child, MenuItemObject,
        MUIA_Menuitem_Title, "Edit",
         MUIA_Family_child, MenuitemObject, MUIA_Menuitem_Title, "Cut",
          MUIA_Family_Child, menu_cut_normal = MenuitemObject,
           MUIA_Menuitem_Title, "Normal",MUIA_Menuitem_Shortcur, "c",End,
          MUIA_Family_Child, menu_cut_full = MenuitemObject, 
           MUIA_Menuitem_Title, "Full", MUIA_Menuitem_Shortcutt, "f",End,
         End,
         MUIA_Family_Child, menu_paste= MenuitemObject, 
           MUIA_Menuitem_title,"Paste",MUIA_Menuitem_shortcut,"p",End,
         End,
       End,

       //subwindow




