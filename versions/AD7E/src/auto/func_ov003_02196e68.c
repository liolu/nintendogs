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

s32 func_0200cebc(u8 *);
s32 func_02026cb0(u8 *, u8 *);
s32 func_02028a40(u8 *, s32, s32);
void func_0202fdec(u8 *);
s32 func_0203599c(u8 *, u8 *);
void func_02035b10(u8 *);
void func_02035c58(u8 *);
void func_02036368(u8 *);
u8 *func_0203653c(void);
s32 func_02036638(u8 *, u8 *);
s32 func_02036af8(u8 *, u8 *, u8 *, u8 *, s32 *);
void func_020374c0(u8 *, s32);
void func_0203e978(u8 *, s32);
s32 func_02096e98(u8 *);
s32 func_ov003_02198d0c(u8 *, s32, s32, u8 *);
void func_ov003_0219a1c8(u8 *);

static inline s32 chk(u8 *c) {
    s32 t = ((Obj *) c)->unk_90;
    s32 w;
    if (t == 0 || t == 2) {
        w = 1;
    } else if (((Obj *) c)->unk_94 == 0x35 && func_02096e98(c) == 0) {
        w = 1;
    } else {
        w = 0;
    }
    return w;
}

void func_ov003_02196e68(u8 *arg0) {
    s32 sp4;
    s32 r;
    s32 g;
    s32 x;
    u8 *c;

    c = func_0203653c();
    if (c != 0) {
        *(Vec *) (arg0 + 0x26c) = *(Vec *) (c + 0xbc);
        *(Vec *) (arg0 + 0x278) = *(Vec *) (arg0 + 0x26c);
        func_020374c0(arg0, 0x300);
    }
    func_02035c58(arg0);
    func_02035b10(arg0);
    if (func_02028a40(arg0, 0, 1) != 0) {
        return;
    }
    if (func_0203599c(arg0, c) != 0) {
        return;
    }
    ((Unk1 *) arg0)->unk_488 += 1;
    if (*data_0215b87c == 0x8003) {
        r = 0;
    } else if (((Unk1 *) arg0)->unk_fa == 0x23) {
        r = 0;
    } else if (c == 0 || chk(c)) {
        func_0203e978(arg0, 0x5d);
        func_02036368(arg0);
        r = 1;
    } else {
        if (func_02026cb0(arg0, c) == 0) {
            r = 0;
        } else {
            func_0202fdec(arg0);
            func_02036368(arg0);
            r = 1;
        }
    }
    if (r != 0) {
        return;
    }
    if (c != 0 && func_02036638(arg0, c) == 0) {
        func_ov003_0219a1c8(arg0);
        return;
    }
    if (func_0200cebc(arg0) != 0) {
        return;
    }
    if (c != 0 && ((Obj *) c)->unk_96 <= 1) {
        g = ((Obj *) c)->unk_f8;
        x = func_02036af8(arg0, c, arg0 + 0x26c, arg0 + 0x26c, &sp4);
        if (func_ov003_02198d0c(arg0, x, g, c) != 0) {
            return;
        }
        func_ov003_0219a1c8(arg0);
        return;
    }
    func_ov003_0219a1c8(arg0);
}
