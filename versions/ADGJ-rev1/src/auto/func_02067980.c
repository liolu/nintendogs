/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_02067920(void);
void func_02081288(void);

extern s32 data_0214e9a0;
extern s32 (*data_0214e9a4)();

void func_02067980(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_0214e9a0 = 1;
        if (data_0214e9a4 != NULL) {
            var_r0 = data_0214e9a4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02067920();
        return;
    }
    func_02081288();
}
