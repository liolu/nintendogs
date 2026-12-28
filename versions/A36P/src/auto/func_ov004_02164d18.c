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
    u32 a;
    u32 b;
    u32 c;
} Tri;
s32 func_020f5220(void);
void func_020f3bdc(s32);
s32 func_02035770(void *, s32);
s32 func_02035744(void *, s32);
void func_0202b2c0(void *, void *);
s32 func_0203567c(void *);
void func_0203e8cc(void *, s32, s32);
void func_0202fd38(void *);

void func_ov004_02164d18(Obj *arg0) {
    Tri tmp;
    u16 t;

    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_020f5220() != 0) {
        func_020f3bdc(arg0->unk_484);
    }
    tmp = *(Tri *) ((u8 *) (u8 *) arg0 + 0x490);
    if (func_02035770(arg0, 0xC) != 0) {
        if (func_02035744(arg0, 0x12) != 0) {
            s32 n          = *data_0214f464 * 0x10DCD + 1;
            *data_0214f464 = n;
            t              = (u16) n;
            if ((u16) (((u32) t * 0xB4) >> 0x10) == 0) {
                func_0202b2c0(arg0, &tmp);
                return;
            }
        }
    }
    if (func_0203567c(arg0) == 0) {
        return;
    }
    func_0203e8cc(arg0, 0, 0x138);
    func_0202fd38(arg0);
}
