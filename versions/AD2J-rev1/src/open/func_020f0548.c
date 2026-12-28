#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    u16 unk_36;
} Obj;
s32 func_020ed320(s32);
void func_0207472c(void *, s32, s32);
void func_020f07bc(s32);
void func_020f0548(s32 arg0, s32 arg1) {
    u8 *p;

    if (arg0 == 0) {
        p = (u8 *) data_021471a0[arg1];
        if (p != 0 && arg1 != *(s16 *) data_02154d88) {
            if (p[1] == 0x30 && func_020ed320(0x1E) != 0) {
                func_0207472c(data_02154de0, 0x30, 0x9);
            }
            ((Obj *) data_02154dd8)->unk_36 = 1;
        }
    }
    func_020f07bc(0x21);
}
