#include "m2c.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x8];
    s16 unk_152;
} Obj;
s32 func_02028114(void *);                          /* extern */
void func_02024e30(void *, s32, s32);               /* extern */
s32 func_0203527c(void *);                          /* extern */
void func_0202f97c(void *);                         /* extern */
void func_0200da50(void *, s32, s32);
void func_0200e608(Obj *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_02028114(arg0);
    temp_r1 = (s32) (((s64) temp_r0 * 93 + 0x800) >> 12);
    func_02024e30(arg0, 0xB, -temp_r1);
    arg0->unk_152 = arg0->unk_148;
    if (func_0203527c(arg0) == 0) {
        return;
    }
    arg0->unk_152 = 0;
    func_0202f97c(arg0);
}
