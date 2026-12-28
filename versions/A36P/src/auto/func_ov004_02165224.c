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
} Tri;

s32 func_02035744(void *, s32);
s32 func_02035770(void *, s32);
s32 func_0203567c(void *);
s32 func_020f5220(void);
void func_0202b2c0(void *, Tri *);
void func_0202fd38(void *);
void func_020f3bdc(s32);
void func_0203e8cc(void *, s32, s32);

void func_ov004_02165224(Obj *arg0) {
    Tri sp0;
    u16 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f5220() != 0) {
        func_020f3bdc(arg0->unk_484);
    }
    sp0 = *(Tri *) ((u8 *) arg0 + 0x490);
    if (func_02035770((u8 *) arg0, 0xC) != 0 && func_02035744((u8 *) arg0, 0x12) != 0) {
        s32 m;
        s32 nv;
        m              = *data_0214f464 * 0x10DCD;
        nv             = m + 1;
        *data_0214f464 = nv;
        t              = (u16) nv;
        if ((u16) (((u32) t * 0xB4) >> 0x10) == 0) {
            func_0202b2c0((u8 *) arg0, &sp0);
            return;
        }
    }
    if (func_0203567c((u8 *) arg0) == 0) {
        return;
    }
    func_0203e8cc((u8 *) arg0, 0, 0x138);
    func_0202fd38((u8 *) arg0);
}
