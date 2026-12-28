/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x16];
    s32 unk_a8;
} Obj;

M2C_UNK func_ov005_02165c7c();                      /* extern */

void func_ov005_02165c30(Obj *arg0) {
    s16 temp_r1;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 0:
            return;
        case 3:
            arg0->unk_a8 = 0;
            return;
        case 2:
            func_ov005_02165c7c();
            return;
    }
}
