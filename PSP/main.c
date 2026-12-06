#include <errno.h>
#include <sys/socket.h>
#include <pspsdk.h>
#include <pspdisplay.h>
#include <pspgu.h>

#include <systemctrl_ark.h>
#include <rebootexconfig.h>
#include <libpspexploit.h>
#include <ya2d.h>
#include <tinyfont.h>

PSP_MODULE_INFO("FasterARK PSP", PSP_MODULE_USER, 1, 0);
PSP_MAIN_THREAD_ATTR(PSP_THREAD_ATTR_USER | PSP_THREAD_ATTR_VFPU);


KernelFunctions k_tbl;

extern void kmain();
extern char* eboot_path;

int main(int argc, char** argv){

    int res = 0;
    eboot_path = argv[0];

    if (pspXploitInitKernelExploit() == 0){
        if (pspXploitDoKernelExploit() == 0){
            pspXploitExecuteKernel(kmain);
        }
    
    }

    sceKernelExitGame();
    return 0;
}
