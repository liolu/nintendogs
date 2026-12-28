#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x8];
    s16 unk_152;
} Obj;
s32 func_020231f4(void *);                          /* extern */
void func_0201ff10(void *, s32, s32);               /* extern */
s32 func_0203074c(void *);                          /* extern */
void func_0202ae4c(void *);                         /* extern */
void func_02008b30(void *, s32, s32);
void func_020096e8(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_020231f4(arg0);
    temp_r1 = (s32) (((s64) temp_r0 * 93 + 0x800) >> 12);
    func_0201ff10(arg0, 0xB, -temp_r1);
    arg0->unk_152 = arg0->unk_148;
    if (func_0203074c(arg0) == 0) {
        return;
    }
    arg0->unk_152 = 0;
    func_0202ae4c(arg0);
}
