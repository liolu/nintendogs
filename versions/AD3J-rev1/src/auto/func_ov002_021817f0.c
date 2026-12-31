/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;

M2C_UNK func_02022b38(void *);                      /* extern */
s32 func_020351a0(void *);                          /* extern */
s32 func_02035268(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02038e88(void *, s32);                 /* extern */
M2C_UNK func_ov002_021852bc(void *, M2C_UNK, s32, s32); /* extern */

void func_ov002_021817f0(Obj *arg0) {
    s16 temp_r1;
    s32 temp_r4;

    if (func_02035268(arg0, 6) != 0) {
        temp_r1 = arg0->unk_150;
        switch (temp_r1) {                          /* irregular */
            case 0x1e2:
                func_02038e88(arg0, 0x23C);
                break;
            case 0x1e3:
                func_02038e88(arg0, 0xFDC4);
                break;
        }
    }
    temp_r4 = func_020351a0(arg0);
    func_02022b38(arg0);
    func_ov002_021852bc(arg0, 0, 0x1FF, temp_r4);
}
