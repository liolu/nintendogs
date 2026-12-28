/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x54];
    s16 unk_152;
    u8 unk_154[0x334];
    s32 unk_488;
    u8 unk_48c[0x4bc];
    s32 unk_948;
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;
void func_02025ec4(void *);
void func_02026504(void *);
void func_020276c4(s32, void *);
u16 func_02028a40(void *, s32, s32);
s32 func_020356ec(void *);
s32 func_020357b4(void *, s32);
s32 func_020357e0(void *, s32);
u16 func_0203599c(void *, s32);
s32 func_0203653c(void);
s32 func_020365b4(void *);
void func_020374c0(void *, s32);
s32 func_02038740(void *);
void func_020394b8(void *);
void func_0203e93c(void *, s32, s32);
u16 func_0203e978(void *, s32);
u16 func_ov003_02197c38(void *);
u16 func_ov003_0219863c(void *, s32);

static inline u16 rnd(u16 n) {
    s32 t          = *data_0214fb88 * 0x10DCD + 1;
    u16 r          = (u16) (((u32) (u16) t * n) >> 16);
    *data_0214fb88 = t;
    return r;
}

u16 func_ov003_021961e4(u8 *arg0) {
    s32 r4;
    s32 q;
    u16 v;

    r4 = func_0203653c();
    q  = func_020365b4(arg0);
    if (q != 0) {
        func_020276c4(q, arg0 + 0x3B4);
        switch (((Obj *) arg0)->unk_152) {
            case 0x17E:
                func_020394b8(arg0);
                *(V3 *) (arg0 + 0x278) = *(V3 *) (arg0 + 0x3B4);
                if (func_020357b4(arg0, 0xD) != 0) {
                    func_020374c0(arg0, 0x300);
                }
                if (func_020356ec(arg0) != 0) {
                    func_0203e93c(arg0, 0, 0x17F);
                }
                break;
            case 0x17F:
                if (rnd(0x14) == 0) {
                    func_0203e93c(arg0, 0, 0x182);
                    func_02025ec4(arg0);
                }
                break;
            case 0x182:
                func_020394b8(arg0);
                *(V3 *) (arg0 + 0x278) = *(V3 *) (arg0 + 0x3B4);
                if (func_020357e0(arg0, 0x14) != 0 && func_020357b4(arg0, 0x28) != 0) {
                    func_020374c0(arg0, 0x300);
                }
                if (func_020356ec(arg0) != 0) {
                    func_0203e93c(arg0, 0, 0x17F);
                    func_02026504(arg0);
                }
                break;
        }
    }
    ((Obj *) arg0)->unk_488 += 1;
    v = func_02028a40(arg0, 0, 1);
    if (v != 0) {
        return v;
    }
    v = func_0203599c(arg0, r4);
    if (v != 0) {
        return v;
    }
    v = func_ov003_02197c38(arg0);
    if (v != 0) {
        return v;
    }
    if (((Obj *) arg0)->unk_fc > 0xC8) {
        if (rnd(0xC8) == 0) {
            return func_0203e978(arg0, (s16) (func_02038740(arg0) + 0x3D1));
        }
    }
    if (((Obj *) arg0)->unk_fc > 0xC8) {
        if (rnd(0xC8) == 0) {
            return func_ov003_0219863c(arg0, r4);
        }
    }
    v = ((Obj *) arg0)->unk_fc;
    if (v <= 0xC8) {
        return v;
    }
    v = rnd(0xC8);
    if (v != 0) {
        return v;
    }
    ((Obj *) arg0)->unk_948 = 0;
    return func_0203e978(arg0, 0x3DA);
}
