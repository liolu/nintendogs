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

s32 func_ov003_02177744(void *, s32, s32, s32, s32, s32, s32);
s32 func_02034d94(void *);
void *func_020bd48c(void);
void func_020bcedc(s32, s8);
void func_020399d8(void *, s32);
s32 func_0201e850(void *);
void *func_0201f1e4(void *, s32);
void func_020244a8(void *, s16, u8);

void func_ov003_02174ba8(Unk1 *arg0) {
    Obj *obj;
    Unk2 *p;

    if (func_ov003_02177744(arg0, 0, 0x1F6, 0x1F7, 0x202, 0x203, 0xA) == 0) {
        return;
    }
    if (func_02034d94(arg0) != 0) {
        obj         = (Obj *) ((u8 *) func_020bd48c() + 0x88);
        obj->unk_6c = 0;
        func_020bcedc(2, arg0->unk_88);
    }
    func_020399d8(arg0, 0xD);
    p = (Unk2 *) (func_0201f1e4(arg0, func_0201e850(arg0)));
    if ((u8 *) p == NULL) {
        return;
    }
    func_020244a8(arg0, (s16) (*(u16 *) (u8 *) p + 0xC), p->unk_28);
}
