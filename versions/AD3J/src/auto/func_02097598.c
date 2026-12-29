/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02097538(void);
void func_020b0efc(void);

extern s32 data_02150740;
extern s32 (*data_02150744)();

void func_02097598(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02150740 = 1;
        if (data_02150744 != NULL) {
            var_r0 = data_02150744();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02097538();
        return;
    }
    func_020b0efc();
}
