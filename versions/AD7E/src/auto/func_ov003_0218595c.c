/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x152];
    s16 unk_152;
} Obj;

M2C_UNK func_02022bec(void *);                      /* extern */
s32 func_020356ec(void *);                          /* extern */
s32 func_020357b4(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02039448(void *, s32);                 /* extern */
M2C_UNK func_ov003_0218934c(void *, M2C_UNK, s32, s32); /* extern */

void func_ov003_0218595c(Obj *arg0) {
    s16 temp_r1;
    s32 temp_r4;

    if (func_020357b4(arg0, 6) != 0) {
        temp_r1 = arg0->unk_152;
        switch (temp_r1) {                          /* irregular */
            case 0x1E3:
                func_02039448(arg0, 0x23C);
                break;
            case 0x1E4:
                func_02039448(arg0, 0xFDC4);
                break;
        }
    }
    temp_r4 = func_020356ec(arg0);
    func_02022bec(arg0);
    func_ov003_0218934c(arg0, 0, 0x1FF, temp_r4);
}
