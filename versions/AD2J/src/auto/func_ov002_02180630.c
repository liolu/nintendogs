/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 pad_0[0x150];
    s16 unk_150;
    u8 pad_152[0x2];
} Obj;

M2C_UNK func_0202c4b0(void *);                      /* extern */
s32 func_0203eb18(void *);                          /* extern */
s32 func_0203ebe0(void *, M2C_UNK);                 /* extern */
M2C_UNK func_02042800(void *, s32);                 /* extern */
M2C_UNK func_ov002_021840fc(void *, M2C_UNK, s32, s32); /* extern */

void func_ov002_02180630(Obj *arg0) {
    s16 temp_r1;
    s32 temp_r4;

    if (func_0203ebe0(arg0, 6) != 0) {
        temp_r1 = arg0->unk_150;
        switch (temp_r1) {                          /* irregular */
            case 0x1e2:
                func_02042800(arg0, 0x23C);
                break;
            case 0x1e3:
                func_02042800(arg0, 0xFDC4);
                break;
        }
    }
    temp_r4 = func_0203eb18(arg0);
    func_0202c4b0(arg0);
    func_ov002_021840fc(arg0, 0, 0x1FF, temp_r4);
}
