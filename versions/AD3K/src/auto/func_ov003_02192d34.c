/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x30];
    u16 unk_12e;
    u8 unk_130[0x288];
    s32 unk_3b8;
    u8 unk_3bc[0xa8];
    s32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Unk3;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk2;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;
void func_01ffdde8(s32, V3 *, V3 *, V3 *);
s32 func_02004f88(V3 *, V3 *);
s32 func_02023200(void *);
void func_0202599c(void *, void *);
void func_020313c8(void *);
void *func_0203159c(void);
void func_020399d8(void *, s32);
void func_02063658(V3 *, void *, V3 *);
s32 func_020c2ffc(void *);
s32 func_020ac0fc(s32, void *, s32);
void func_020ac1f0(s32, V3 *, void *);

static inline s32 chk(u8 *p) {
    s16 k = ((Obj *) p)->unk_90;
    if (k == 0 || k == 2) {
        return 1;
    }
    if (((Obj *) p)->unk_94 == 0x35 && func_020c2ffc(p) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_02192d34(u8 *arg0) {
    V3 sp0;
    V3 spC;
    V3 sp18;
    u8 *p;
    s32 r0;
    s64 m;
    s32 n;
    s32 a;
    s32 b;

    p = func_0203159c();
    if (p != NULL) {
        *(V3 *) (arg0 + 0x3B4) = *(V3 *) (p + 0xBC);
    }
    sp0.x = ((Unk1 *) data_02155668)->unk_4c;
    sp0.y = ((Unk1 *) data_02155668)->unk_58;
    sp0.z = ((Unk1 *) data_02155668)->unk_64;
    func_020ac1f0(data_02151e80, &spC, arg0 + 0x2DC);
    func_02063658(&spC, arg0 + 0x2DC, &spC);
    sp18 = *(V3 *) (((Unk2 *) data_0215ca54)->unk_1c + 0x30);
    func_01ffdde8(0x3000, &spC, &sp18, (V3 *) (arg0 + 0x3B4));
    ((Unk3 *) arg0)->unk_3b8 += spC.y * 3 - 0x5000;
    if (func_02004f88(&spC, &sp0) != 0) {
        ((Unk3 *) arg0)->unk_12e = 0xF400;
    } else {
        ((Unk3 *) arg0)->unk_12e = 0xC00;
    }
    a = func_02023200(arg0);
    b = func_02023200(arg0);
    n = (s32) (((s64) b * a + 0x800) >> 12);
    m = ((s64) n * 0x1004 + 0x800) >> 12;
    if (func_020ac0fc(data_02151e80, arg0 + 0x378, (s32) m) == 0) {
        ((Unk3 *) arg0)->unk_464 += 1;
    } else {
        ((Unk3 *) arg0)->unk_464 = 0;
    }
    ((Unk3 *) arg0)->unk_488 += 1;
    if (*data_0215ca3c == 0x8003) {
        r0 = 0;
    } else if (((Unk3 *) arg0)->unk_fa == 0x23) {
        r0 = 0;
    } else if (p == NULL || chk(p)) {
        func_020399d8(arg0, 0x5D);
        func_020313c8(arg0);
        r0 = 1;
    } else {
        r0 = 0;
    }
    if (r0 != 0) {
        return;
    }
    if (((Unk3 *) arg0)->unk_464 > 0x14) {
        func_0202599c(arg0, p);
        return;
    }
    if (((Unk3 *) arg0)->unk_fc <= 0x12C) {
        return;
    }
    func_0202599c(arg0, p);
}
