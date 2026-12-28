/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a0];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} T12;

s32 func_0203567c(void *);
void func_02037450(void *, s32);
void func_02039448(void *);
void func_0203e908(void *, s16);
void func_02067e68(void *, void *, void *);
void func_020f3bdc(s32);
s32 func_020f5220(void);

void func_ov004_02164af0(Obj *arg0) {
    T12 t;
    s32 seed;
    u32 m;
    s16 v;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f5220() != 0) {
        func_020f3bdc(arg0->unk_484);
    }
    t = *(T12 *) ((u8 *) arg0 + 0x490);
    func_02039448((u8 *) arg0);
    func_02067e68((u8 *) arg0 + 0x2a0, &t, (u8 *) arg0 + 0x278);
    func_02037450((u8 *) arg0, 0x300);
    if (func_0203567c((u8 *) arg0) == 0) {
        return;
    }
    seed           = *data_0214f464 * 0x10dcd + 1;
    *data_0214f464 = seed;
    m              = (u16) seed * 3;
    v              = (s16) (0x499 + (u16) (m >> 16));
    func_0203e908((u8 *) arg0, v);
}
