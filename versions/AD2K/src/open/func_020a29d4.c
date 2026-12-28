#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    u16 unk_36;
} Obj;
s32 func_0209f668(s32);
void func_0206e76c(void *, s32, s32);
void func_020a2c48(s32);
void func_020a29d4(s32 arg0, s32 arg1) {
    u8 *p;

    if (arg0 == 0) {
        p = (u8 *) data_021442a8[arg1];
        if (p != 0 && arg1 != *(s16 *) data_0215c758) {
            if (p[1] == 0x30 && func_0209f668(0x1E) != 0) {
                func_0206e76c(data_0215c7b0, 0x30, 0x9);
            }
            ((Obj *) data_0215c7a8)->unk_36 = 1;
        }
    }
    func_020a2c48(0x21);
}
