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

s32 func_02039764(void *);
void func_0203e2b8(void *, s32);
void func_02105dbc(s32, s8);
u8 *func_02106344(void);
s32 func_ov002_02170464(void *, s32, s32, s32, s32, s32, s32);
s32 func_0202373c(void *);
void *func_020240d0(void *, s32);
void func_020290d8(void *, s32, s32);

void func_ov002_0216dbc0(Unk1 *arg0) {
    Unk2 *temp_r0;

    if (func_ov002_02170464(arg0, 1, 0x51, 0x52, 0x53, 0x54, 0xA) == 0) {
        return;
    }
    if (func_02039764(arg0) != 0) {
        Obj *p    = (Obj *) (func_02106344() + 0x88);
        p->unk_6c = 0;
        func_02105dbc(2, arg0->unk_88);
    }
    func_0203e2b8(arg0, 0x9);
    temp_r0 = (Unk2 *) (func_020240d0(arg0, func_0202373c(arg0)));
    if ((u8 *) temp_r0 == 0) {
        return;
    }
    func_020290d8(arg0, (s16) (*(u16 *) (u8 *) temp_r0 + 0xC), temp_r0->unk_28);
}
