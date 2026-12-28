#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    u16 unk_36;
} Obj;
s32 func_0209e7f4(s32);
void func_0207370c(void *, s32, s32);
void func_020a1dd4(s32);
void func_020a1b60(s32 arg0, s32 arg1) {
    u8 *p;

    if (arg0 == 0) {
        p = (u8 *) data_0214280c[arg1];
        if (p != 0 && arg1 != *(s16 *) data_02159830) {
            if (p[1] == 0x30 && func_0209e7f4(0x1E) != 0) {
                func_0207370c(data_02159888, 0x30, 0x9);
            }
            ((Obj *) data_02159880)->unk_36 = 1;
        }
    }
    func_020a1dd4(0x21);
}
