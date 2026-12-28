/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28];
    u8 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Obj;

s32 func_02034d94(void *);
void func_020399d8(void *, s32);
void func_020bcedc(s32, s8);
u8 *func_020bd48c(void);
s32 func_ov003_02177744(void *, s32, s32, s32, s32, s32, s32);
s32 func_0201e850(void *);
void *func_0201f1e4(void *, s32);
void func_020244a8(void *, s32, s32);

void func_ov003_02174ed8(Unk1 *arg0) {
    Unk2 *temp_r0;

    if (func_ov003_02177744(arg0, 1, 0x51, 0x52, 0x53, 0x54, 0xA) == 0) {
        return;
    }
    if (func_02034d94(arg0) != 0) {
        Obj *p    = (Obj *) (func_020bd48c() + 0x88);
        p->unk_6c = 0;
        func_020bcedc(2, arg0->unk_88);
    }
    func_020399d8(arg0, 0x9);
    temp_r0 = (Unk2 *) (func_0201f1e4(arg0, func_0201e850(arg0)));
    if ((u8 *) temp_r0 == 0) {
        return;
    }
    func_020244a8(arg0, (s16) (*(u16 *) (u8 *) temp_r0 + 0xC), temp_r0->unk_28);
}
