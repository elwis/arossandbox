#include <proto/graphics.h>
#include <proto/utility.h>
#include <proto/muimaster.h>
#include <libraries/mui.h>
#include <proto/exec.h>
#include <proto/intuition.h>
#include <proto/alib.h>
#include <utility/hooks.h>

int main(int argc, char *argv[])
{
    Object *app, *window;

    app = ApplicationObject,
        MUIA_Application_Title  , "Hello Aros World!",
        MUIA_Application_Version, "1.0",
        MUIA_Application_Copyright,"©Aros 2026",
        MUIA_Application_Author , "Ami-Elvis",
        MUIA_Application_Description, "Testing AROS x64",
        MUIA_Application_Base, "LEnnart",

        SubWindow, 
            window = WindowObject,
            MUIA_Window_Title, "Hi there Aros",
            MUIA_Window_Width, 200,
            MUIA_Window_Height, 50,
            WindowContents,

            VGroup,
            Child,
                TextObject,
                MUIA_Text_Contents, "Hello Aros",
                End,
               End,
            End,
        End;
    //when user close quite the whole app
    DoMethod(window,MUIM_Notify,MUIA_Window_CloseRequest,TRUE,app, 2,
            MUIM_Application_ReturnID,MUIV_Application_ReturnID_Quit);

    set(window, MUIA_Window_Open,TRUE);
    ULONG sigs = 0;

    //app loop
    while (DoMethod(app,MUIM_Application_NewInput,&sigs) != MUIV_Application_ReturnID_Quit)
    {
        if (sigs)
        {
            sigs = Wait(sigs | SIGBREAKF_CTRL_C);
            if (sigs & SIGBREAKF_CTRL_C) break;
        }
    }
    set(window,MUIA_Window_Open, FALSE);
    MUI_DisposeObject(app);
}


