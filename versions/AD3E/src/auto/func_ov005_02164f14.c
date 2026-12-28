/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x94];
    s16 unk_94;
    u8 unk_96[0x17e];
    u8 *unk_214;
} Obj;

void func_020a7fdc(void *, void *);
void func_020c2be8(void *, s32 *, s32);

void func_ov005_02164f14(Obj *arg0) {
    s32 sp[3];
    s16 r1;
    Unk1 *r5;

    r1 = arg0->unk_94;
    r5 = (Unk1 *) (arg0->unk_214);
    if (r1 == 0x3F) {
        sp[0] = 0x1000;
        sp[1] = 0;
        sp[2] = 0;
        func_020a7fdc((u8 *) arg0, (u8 *) arg0 + 0xC8);
        func_020c2be8((u8 *) arg0 + 0xC8, sp, 0x2AAB);
        if (r5->unk_04 != 0) {
            sp[0] = 0;
            sp[1] = 0x1000;
            sp[2] = 0;
            func_020c2be8((u8 *) arg0 + 0xC8, sp, 0x2AAB);
            return;
        }
        sp[0] = 0;
        sp[1] = 0x1000;
        sp[2] = 0;
        func_020c2be8((u8 *) arg0 + 0xC8, sp, 0xD555);
        return;
    }
    if (r1 != 0x3E) {
        return;
    }
    sp[0] = 0x1000;
    sp[1] = 0;
    sp[2] = 0;
    func_020a7fdc((u8 *) arg0, (u8 *) arg0 + 0xC8);
    func_020c2be8((u8 *) arg0 + 0xC8, sp, 0x2AAB);
    if (r5->unk_04 != 0) {
        sp[0] = 0;
        sp[1] = 0x1000;
        sp[2] = 0;
        func_020c2be8((u8 *) arg0 + 0xC8, sp, 0xEAAB);
        return;
    }
    sp[0] = 0;
    sp[1] = 0x1000;
    sp[2] = 0;
    func_020c2be8((u8 *) arg0 + 0xC8, sp, 0x1555);
}
