/* compiler: 1.2/sp2p3  */
#include "m2c.h"

typedef struct {
    u16 unk_00;
    u8 unk_02[0x12];
    s16 unk_14;
    s16 unk_16;
    s16 unk_18;
} Obj;

s32 func_02101f98(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, s16 arg4) {
    s16 temp_ip;
    s16 temp_r1;
    s32 var_r4;

    var_r4 = 0;
    if ((arg0->unk_00 == 0xFFFF) || (temp_ip = arg0->unk_14, (arg2 < (s32) temp_ip))) {
        var_r4 = 1;
    } else if (arg2 == temp_ip) {
        switch (arg1) {                             /* irregular */
            case 0:
                if (arg3 > (s32) arg0->unk_16) {
                    var_r4 = 1;
                }
                break;
            case 1:
                temp_r1 = arg0->unk_16;
                if (arg3 > (s32) temp_r1) {
                    var_r4 = 1;
                } else if (arg3 == temp_r1) {
                    if ((s32) arg4 < (s32) arg0->unk_18) {
                        var_r4 = 1;
                    }
                }
                break;
            case 2:
                if (arg3 > (s32) arg0->unk_16) {
                    var_r4 = 1;
                }
                break;
        }
    }
    return var_r4;
}
