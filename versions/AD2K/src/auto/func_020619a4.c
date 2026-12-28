/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02061954(void);
void func_0207c490(void);

extern s32 data_02153720;
extern s32 (*data_02153724)();

void func_020619a4(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02153720 = 1;
        if (data_02153724 != NULL) {
            var_r0 = data_02153724();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02061954();
        return;
    }
    func_0207c490();
}
