/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020668f4(void);
void func_020813c8(void);

extern s32 data_02151420;
extern s32 (*data_02151424)();

void func_02066944(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0        = 1;
        data_02151420 = 1;
        if (data_02151424 != NULL) {
            var_r0 = data_02151424();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020668f4();
        return;
    }
    func_020813c8();
}
