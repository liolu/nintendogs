/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x6b];
    u16 unk_f4;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

s32 func_02039cc4(void *);
void func_0203e908(void *, s32);
void func_020bbe14(s32, s8);
u8 *func_020bc3c4(void);
s32 func_ov003_02174844(void *, s32, s32, s32, s32, s32, s32);

void func_ov003_02172898(Unk1 *arg0) {
    u16 v;

    if (func_ov003_02174844(arg0, 0, 0x1F6, 0x1F7, 0x202, 0x203, 0x64) == 0) {
        return;
    }
    if (func_02039cc4(arg0) != 0) {
        Obj *p    = (Obj *) (func_020bc3c4() + 0x88);
        p->unk_6c = 0;
        func_020bbe14(2, arg0->unk_88);
    }
    v = arg0->unk_f4;
    if (v >= 0x4F && v < 0x63) {
        func_0203e908(arg0, 0x438);
        return;
    }
    func_0203e908(arg0, 0xD);
}
