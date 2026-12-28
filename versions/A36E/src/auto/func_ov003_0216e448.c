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

s32 func_020398a4(void *);
void func_0203e4e8(void *, s32);
void func_021030ac(s32, s8);
u8 *func_02103634(void);
s32 func_ov003_021707ec(void *, s32, s32, s32, s32, s32, s32);
s32 func_02023770(void *);
void *func_02024104(void *, s32);
void func_02029100(void *, s32, s32);

void func_ov003_0216e448(Unk1 *arg0) {
    Unk2 *temp_r0;

    if (func_ov003_021707ec(arg0, 1, 0x4D, 0x4E, 0x4F, 0x50, 0xA) == 0) {
        return;
    }
    if (func_020398a4(arg0) != 0) {
        Obj *p    = (Obj *) (func_02103634() + 0x88);
        p->unk_6c = 0;
        func_021030ac(2, arg0->unk_88);
    }
    func_0203e4e8(arg0, 0x3);
    temp_r0 = (Unk2 *) (func_02024104(arg0, func_02023770(arg0)));
    if ((u8 *) temp_r0 == 0) {
        return;
    }
    func_02029100(arg0, (s16) (*(u16 *) (u8 *) temp_r0 + 0xC), temp_r0->unk_28);
}
