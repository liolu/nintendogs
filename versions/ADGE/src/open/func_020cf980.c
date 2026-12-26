#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
} Obj;
extern s8 *data_02159e38;
extern void func_0206cbdc();
void func_020cf980(s32 arg0, s16 arg1, s32 arg2) {
    Obj *p = (Obj *) (data_02159e38 + 0x155C + arg1 * 0x18);
    s32 v = p->unk_10 + p->unk_04 * (u16) arg2;

    func_0206cbdc(v + 4, arg0, 0x13C);
}
