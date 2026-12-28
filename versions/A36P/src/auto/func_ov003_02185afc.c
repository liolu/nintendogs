/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02022b7c(void *);                      /* extern */
s32 func_0203567c(void *);                          /* extern */
s32 func_02035744(void *, M2C_UNK);                 /* extern */
M2C_UNK func_020393d8(void *, s32);                 /* extern */
M2C_UNK func_ov003_021894ec(void *, M2C_UNK, s32, s32); /* extern */

void func_ov003_02185afc(Obj *arg0) {
    s16 temp_r1;
    s32 temp_r4;

    if (func_02035744(arg0, 6) != 0) {
        temp_r1 = arg0->unk_152;
        switch (temp_r1) {                          /* irregular */
            case 0x1E3:
                func_020393d8(arg0, 0x23C);
                break;
            case 0x1E4:
                func_020393d8(arg0, 0xFDC4);
                break;
        }
    }
    temp_r4 = func_0203567c(arg0);
    func_02022b7c(arg0);
    func_ov003_021894ec(arg0, 0, 0x1FF, temp_r4);
}
