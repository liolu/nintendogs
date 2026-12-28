/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x61];
    s16 unk_ea;
    u8 unk_ec[0x8];
    u16 unk_f4;
} Obj;

s32 func_ov003_02174764(void *, s32, s32, s32);
s32 func_02039d34(void *);
void *func_02091328(void);
void func_02090d78(s32, s8);
void func_0203e978(void *, s32);

void func_ov003_021731f4(Obj *arg0) {
    s32 r0;
    s16 pos;
    u16 flag;
    Unk1 *obj;

    r0  = func_ov003_02174764(arg0, 0x1D, 0x189, 0x8000);
    pos = arg0->unk_ea;
    if (pos >= 0x10 && pos <= 0x1E) {
        return;
    }
    if (r0 == 0) {
        return;
    }
    if (func_02039d34(arg0) != 0) {
        obj         = (Unk1 *) ((u8 *) func_02091328() + 0x88);
        obj->unk_6c = 0;
        func_02090d78(2, arg0->unk_88);
    }
    flag = arg0->unk_f4;
    if (flag >= 0x4F && flag < 0x63) {
        func_0203e978(arg0, 0x438);
        return;
    }
    func_0203e978(arg0, 0xD);
}
