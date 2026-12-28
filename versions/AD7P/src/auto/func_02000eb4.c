/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02000e94(void);
void func_020813c8(void);

extern s32 (*data_0214edcc)();

void func_02000eb4(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_0214edcc != NULL) {
            var_r0 = data_0214edcc();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02000e94();
        return;
    }
    func_020813c8();
}
