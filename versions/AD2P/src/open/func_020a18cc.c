#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    u16 unk_36;
} Obj;
s32 func_0209e560(s32);
void func_02073738(void *, s32, s32);
void func_020a1b40(s32);
void func_020a18cc(s32 arg0, s32 arg1) {
    u8 *p;

    if (arg0 == 0) {
        p = (u8 *) data_02141f78[arg1];
        if (p != 0 && arg1 != *(s16 *) data_02158fac) {
            if (p[1] == 0x30 && func_0209e560(0x1E) != 0) {
                func_02073738(data_02159004, 0x30, 0x9);
            }
            ((Obj *) data_02158ffc)->unk_36 = 1;
        }
    }
    func_020a1b40(0x21);
}
