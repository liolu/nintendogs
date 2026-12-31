/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x10a];
    u16 unk_10a;
    u8 pad_10c[0x44];
    s16 unk_150;
    u8 pad_152[0x36];
    s32 unk_188;
    u8 pad_18c[0x2fc];
    s32 unk_488;
    u8 pad_48c[0x20];
    s32 unk_4ac;
    u8 pad_4b0[0x49c];
} Obj;

typedef struct V3 {
    s32 x, y, z;
} V3;
void func_02025dfc(void *);
void func_0202643c(void *);
void func_0202761c(s32, void *);
u16 func_020286ec(void *, s32, s32);
s32 func_020351a0(void *);
s32 func_02035268(void *, s32);
s32 func_02035294(void *, s32);
u16 func_02035454(void *, s32);
s32 func_02035ff4(void);
s32 func_0203606c(void *);
void func_02036fbc(void *, s32);
s32 func_02038180(void *);
void func_02038ef8(void *);
void func_0203e280(void *, s32, s32);
u16 func_0203e2b8(void *, s32);
u16 func_ov002_021939d8(void *);
u16 func_ov002_021943dc(void *, s32);

static inline u16 rnd(u16 n) {
    s32 t          = *data_0214b484 * 0x10DCD + 1;
    u16 r          = (u16) (((u32) (u16) t * n) >> 16);
    *data_0214b484 = t;
    return r;
}

u16 func_ov002_02191fd0(u8 *arg0) {
    s32 r4;
    s32 q;
    u16 v;

    r4 = func_02035ff4();
    q  = func_0203606c(arg0);
    if (q != 0) {
        func_0202761c(q, arg0 + 0x3d8);
        switch (((Obj *) arg0)->unk_150) {
            case 0x17d:
                func_02038ef8(arg0);
                *(V3 *) (arg0 + 0x278) = *(V3 *) (arg0 + 0x3d8);
                if (func_02035268(arg0, 0xD) != 0) {
                    func_02036fbc(arg0, 0x300);
                }
                if (func_020351a0(arg0) != 0) {
                    func_0203e280(arg0, 0, 0x17e);
                }
                break;
            case 0x17e:
                if (rnd(0x14) == 0) {
                    func_0203e280(arg0, 0, 0x181);
                    func_02025dfc(arg0);
                }
                break;
            case 0x181:
                func_02038ef8(arg0);
                *(V3 *) (arg0 + 0x278) = *(V3 *) (arg0 + 0x3d8);
                if (func_02035294(arg0, 0x14) != 0 && func_02035268(arg0, 0x28) != 0) {
                    func_02036fbc(arg0, 0x300);
                }
                if (func_020351a0(arg0) != 0) {
                    func_0203e280(arg0, 0, 0x17e);
                    func_0202643c(arg0);
                }
                break;
        }
    }
    *(s32 *) (arg0 + 0x4ac) = *(s32 *) (arg0 + 0x4ac) + 1;
    v                       = func_020286ec(arg0, 0, 1);
    if (v != 0) {
        return v;
    }
    v = func_02035454(arg0, r4);
    if (v != 0) {
        return v;
    }
    v = func_ov002_021939d8(arg0);
    if (v != 0) {
        return v;
    }
    if (((Obj *) arg0)->unk_10a > 0xC8) {
        if (rnd(0xC8) == 0) {
            return func_0203e2b8(arg0, (s16) (func_02038180(arg0) + 0x3D1));
        }
    }
    if (((Obj *) arg0)->unk_10a > 0xC8) {
        if (rnd(0xC8) == 0) {
            return func_ov002_021943dc(arg0, r4);
        }
    }
    v = ((Obj *) arg0)->unk_10a;
    if (v <= 0xC8) {
        return v;
    }
    v = rnd(0xC8);
    if (v != 0) {
        return v;
    }
    ((Obj *) arg0)->unk_188 = 0;
    return func_0203e2b8(arg0, 0x3DA);
}
