/* compiler: 1.2/sp2p3 */
#include "m2c.h"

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

s32 func_02028114();

void func_0202507c(void *, s32, s32, s32);
void func_02024d30(void *, s32, s32, s32);
s32 func_0211e104(void);
void func_0211cac0(s32);
void func_ov004_02168094(void *);
s32 func_0203535c(void *);
void func_0203e5e8(void *, s16);

void func_ov004_02164614(Obj *arg0) {
    s64 pq;
    s32 ret;
    s32 val;
    s32 ret2;

    ret = func_02028114();
    pq  = (s64) ret * 0x9d + 0x800;
    val = (s32) (pq >> 12);
    func_0202507c((u8 *) arg0, 0xe, 0x28, val);
    ret2 = func_02028114((u8 *) arg0);
    pq   = (s64) ret2 * -0x44 + 0x800;
    val  = (s32) (pq >> 12);
    func_02024d30((u8 *) arg0, 0x11, 0x23, -val);
    arg0->unk_484 = 0;
    arg0->unk_2a0 = arg0->unk_2a0 - arg0->unk_484;
    arg0->unk_3f0 = arg0->unk_3f0 - arg0->unk_484;
    arg0->unk_3fc = arg0->unk_3fc - arg0->unk_484;
    arg0->unk_488 = arg0->unk_488 + 1;
    if (func_0211e104() != 0) {
        func_0211cac0(arg0->unk_484);
    }
    func_ov004_02168094((u8 *) arg0);
    if (func_0203535c((u8 *) arg0) == 0) {
        return;
    }
    func_0203e5e8((u8 *) arg0, 0x484);
}
