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
void func_02020f24(void *);
void func_02021564(void *);
void func_02022724(s32, void *);
u16 func_02023aa0(void *, s32, s32);
s32 func_0203074c(void *);
s32 func_02030814(void *, s32);
s32 func_02030840(void *, s32);
u16 func_020309fc(void *, s32);
s32 func_0203159c(void);
s32 func_02031614(void *);
void func_02032520(void *, s32);
s32 func_020337a0(void *);
void func_02034518(void *);
void func_0203999c(void *, s32, s32);
u16 func_020399d8(void *, s32);
u16 func_ov003_0219acdc(void *);
u16 func_ov003_0219b6e0(void *, s32);

static inline u16 rnd(u16 n) {
    s32 t          = *data_02151e84 * 0x10DCD + 1;
    u16 r          = (u16) (((u32) (u16) t * n) >> 16);
    *data_02151e84 = t;
    return r;
}

u16 func_ov003_02199288(u8 *arg0) {
    s32 r4;
    s32 q;
    u16 v;

    r4 = func_0203159c();
    q  = func_02031614(arg0);
    if (q != 0) {
        func_02022724(q, arg0 + 0x3B4);
        switch (((Obj *) arg0)->unk_152) {
            case 0x17E:
                func_02034518(arg0);
                *(V3 *) (arg0 + 0x278) = *(V3 *) (arg0 + 0x3B4);
                if (func_02030814(arg0, 0xD) != 0) {
                    func_02032520(arg0, 0x300);
                }
                if (func_0203074c(arg0) != 0) {
                    func_0203999c(arg0, 0, 0x17F);
                }
                break;
            case 0x17F:
                if (rnd(0x14) == 0) {
                    func_0203999c(arg0, 0, 0x182);
                    func_02020f24(arg0);
                }
                break;
            case 0x182:
                func_02034518(arg0);
                *(V3 *) (arg0 + 0x278) = *(V3 *) (arg0 + 0x3B4);
                if (func_02030840(arg0, 0x14) != 0 && func_02030814(arg0, 0x28) != 0) {
                    func_02032520(arg0, 0x300);
                }
                if (func_0203074c(arg0) != 0) {
                    func_0203999c(arg0, 0, 0x17F);
                    func_02021564(arg0);
                }
                break;
        }
    }
    ((Obj *) arg0)->unk_488 += 1;
    v = func_02023aa0(arg0, 0, 1);
    if (v != 0) {
        return v;
    }
    v = func_020309fc(arg0, r4);
    if (v != 0) {
        return v;
    }
    v = func_ov003_0219acdc(arg0);
    if (v != 0) {
        return v;
    }
    if (((Obj *) arg0)->unk_fc > 0xC8) {
        if (rnd(0xC8) == 0) {
            return func_020399d8(arg0, (s16) (func_020337a0(arg0) + 0x3D1));
        }
    }
    if (((Obj *) arg0)->unk_fc > 0xC8) {
        if (rnd(0xC8) == 0) {
            return func_ov003_0219b6e0(arg0, r4);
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
    return func_020399d8(arg0, 0x3DA);
}
