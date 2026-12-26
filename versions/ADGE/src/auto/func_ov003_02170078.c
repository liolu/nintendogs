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

s32 func_020399a4(void *);
void func_0203e5e8(void *, s32);
void func_020a5a1c(s32, s8);
u8 *func_020a5fcc(void);
s32 func_ov003_021728e4(void *, s32, s32, s32, s32, s32, s32);
s32 func_02023770(void *);
void *func_02024104(void *, s32);
void func_0202911c(void *, s32, s32);

void func_ov003_02170078(Unk1 *arg0) {
    Unk2 *temp_r0;

    if (func_ov003_021728e4(arg0, 1, 0x51, 0x52, 0x53, 0x54, 0xA) == 0) {
        return;
    }
    if (func_020399a4(arg0) != 0) {
        Obj *p               = (Obj *) (func_020a5fcc() + 0x88);
        p->unk_6c = 0;
        func_020a5a1c(2, arg0->unk_88);
    }
    func_0203e5e8(arg0, 0x9);
    temp_r0 = (Unk2 *) (func_02024104(arg0, func_02023770(arg0)));
    if ((u8 *) temp_r0 == 0) {
        return;
    }
    func_0202911c(arg0, (s16) (*(u16 *) (u8 *) temp_r0 + 0xC), temp_r0->unk_28);
}
