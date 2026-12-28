#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x36];
    u16 unk_36;
} Obj;
s32 func_02115410(s32);
void func_0207370c(void *, s32, s32);
void func_021189f0(s32);
void func_0211877c(s32 arg0, s32 arg1) {
    u8 *p;

    if (arg0 == 0) {
        p = (u8 *) data_0214d520[arg1];
        if (p != 0 && arg1 != *(s16 *) data_0215bb64) {
            if (p[1] == 0x30 && func_02115410(0x1E) != 0) {
                func_0207370c(data_0215bbbc, 0x30, 0x9);
            }
            ((Obj *) data_0215bbb4)->unk_36 = 1;
        }
    }
    func_021189f0(0x21);
}
