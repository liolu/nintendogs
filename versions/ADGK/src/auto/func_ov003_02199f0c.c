/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u16 unk_96;
    u8 unk_98[0x60];
    s32 unk_f8;
} Obj;

typedef struct Vec {
    s32 x, y, z;
} Vec;

s32 func_02007f1c(u8 *);
s32 func_02021d10(u8 *, u8 *);
s32 func_02023aa0(u8 *, s32, s32);
void func_0202ae4c(u8 *);
s32 func_020309fc(u8 *, u8 *);
void func_02030b70(u8 *);
void func_02030cb8(u8 *);
void func_020313c8(u8 *);
u8 *func_0203159c(void);
s32 func_02031698(u8 *, u8 *);
s32 func_02031b58(u8 *, u8 *, u8 *, u8 *, s32 *);
void func_02032520(u8 *, s32);
void func_020399d8(u8 *, s32);
s32 func_020c2ffc(u8 *);
s32 func_ov003_0219bdb0(u8 *, s32, s32, u8 *);
void func_ov003_0219d26c(u8 *);

static inline s32 chk(u8 *c) {
    s32 t = ((Obj *) c)->unk_90;
    s32 w;
    if (t == 0 || t == 2) {
        w = 1;
    } else if (((Obj *) c)->unk_94 == 0x35 && func_020c2ffc(c) == 0) {
        w = 1;
    } else {
        w = 0;
    }
    return w;
}

void func_ov003_02199f0c(u8 *arg0) {
    s32 sp4;
    s32 r;
    s32 g;
    s32 x;
    u8 *c;

    c = func_0203159c();
    if (c != 0) {
        *(Vec *) (arg0 + 0x26c) = *(Vec *) (c + 0xbc);
        *(Vec *) (arg0 + 0x278) = *(Vec *) (arg0 + 0x26c);
        func_02032520(arg0, 0x300);
    }
    func_02030cb8(arg0);
    func_02030b70(arg0);
    if (func_02023aa0(arg0, 0, 1) != 0) {
        return;
    }
    if (func_020309fc(arg0, c) != 0) {
        return;
    }
    ((Unk1 *) arg0)->unk_488 += 1;
    if (*data_0215ca3c == 0x8003) {
        r = 0;
    } else if (((Unk1 *) arg0)->unk_fa == 0x23) {
        r = 0;
    } else if (c == 0 || chk(c)) {
        func_020399d8(arg0, 0x5d);
        func_020313c8(arg0);
        r = 1;
    } else {
        if (func_02021d10(arg0, c) == 0) {
            r = 0;
        } else {
            func_0202ae4c(arg0);
            func_020313c8(arg0);
            r = 1;
        }
    }
    if (r != 0) {
        return;
    }
    if (c != 0 && func_02031698(arg0, c) == 0) {
        func_ov003_0219d26c(arg0);
        return;
    }
    if (func_02007f1c(arg0) != 0) {
        return;
    }
    if (c != 0 && ((Obj *) c)->unk_96 <= 1) {
        g = ((Obj *) c)->unk_f8;
        x = func_02031b58(arg0, c, arg0 + 0x26c, arg0 + 0x26c, &sp4);
        if (func_ov003_0219bdb0(arg0, x, g, c) != 0) {
            return;
        }
        func_ov003_0219d26c(arg0);
        return;
    }
    func_ov003_0219d26c(arg0);
}
