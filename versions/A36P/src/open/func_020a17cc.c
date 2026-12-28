#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    u16 unk_36;
} Obj;
s32 func_0209e494(s32);
void func_02072fe4(void *, s32, s32);
void func_020a1a40(s32);
void func_020a17cc(s32 arg0, s32 arg1) {
    u8 *p;

    if (arg0 == 0) {
        p = (u8 *) data_0214204c[arg1];
        if (p != 0 && arg1 != *(s16 *) data_02159148) {
            if (p[1] == 0x30 && func_0209e494(0x1E) != 0) {
                func_02072fe4(data_021591a0, 0x30, 0x9);
            }
            ((Obj *) data_02159198)->unk_36 = 1;
        }
    }
    func_020a1a40(0x21);
}
