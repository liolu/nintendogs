/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02066120(void);
void func_02080b84(void);

extern s32 data_02150e20;
extern s32 (*data_02150e24)();

void func_02066180(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02150e20 = 1;
        if (data_02150e24 != NULL) {
            var_r0 = data_02150e24();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02066120();
        return;
    }
    func_02080b84();
}
