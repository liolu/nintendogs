/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x46c];
    s32 unk_46c;
} Obj;

void func_0203e93c(void *, s32, s32);
s32 func_020351d4(void *);
void func_020264e8(void *);
void func_02025ec4(void *);

void func_ov004_0216b1a0(void *arg0) {
    Obj *a;
    u32 v;
    u16 idx;
    s32 t;

    a              = (Obj *) arg0;
    v              = *data_0214fc88 * 0x10DCD + 1;
    idx            = (u16) (((u32) (v << 16)) >> 29);
    *data_0214fc88 = v;
    switch (idx) {
        case 0:
            func_0203e93c(arg0, 0, 0x111);
            t = func_020351d4(arg0);
            func_0203e93c(arg0, 3, t);
            func_020264e8(arg0);
            a->unk_46c = 1;
            return;
        case 1:
            func_0203e93c(arg0, 0, 0x180);
            func_0203e93c(arg0, 3, 0);
            func_020264e8(arg0);
            a->unk_46c = 2;
            return;
        case 5:
            func_0203e93c(arg0, 0, 0x165);
            func_0203e93c(arg0, 3, 0);
            func_02025ec4(arg0);
            a->unk_46c = 6;
            return;
        case 6:
            func_0203e93c(arg0, 0, 0x168);
            func_0203e93c(arg0, 3, 0);
            func_020264e8(arg0);
            a->unk_46c = 7;
            return;
        case 7:
            func_0203e93c(arg0, 0, 0x169);
            func_0203e93c(arg0, 3, 0);
            func_020264e8(arg0);
            a->unk_46c = 8;
            return;
        default:
            break;
    }
}
