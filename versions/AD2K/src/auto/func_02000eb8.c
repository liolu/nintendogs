/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02000e98(void);
void func_0207c490(void);

extern s32 (*data_02151cec)();

void func_02000eb8(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_02151cec != NULL) {
            var_r0 = data_02151cec();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02000e98();
        return;
    }
    func_0207c490();
}
