/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct D {
    u8 unk_00[0x20];
    s32 (*f20)(void *);
    void (*f24)(void *);
    u8 pad28[4];
    s32 f2c;
    u16 f30;
    s16 f32;
    s32 f34;
    s16 f38;
    u8 pad3a[10];
    u16 f44;
    u8 pad46[2];
    s32 f48;
    u8 pad4c[4];
    s16 f50;
    s16 f52;
} D;
typedef struct R {
    u8 unk_00[6];
    s16 f6;
} R;
typedef struct Q {
    u8 unk_00[0x4B];
    u8 f4b;
} Q;
typedef struct A {
    u8 unk_00[8];
    u16 f8;
} A;

extern void func_020801f4(void *, s32);
extern s32 func_02080ed4(void);
extern s32 func_020bf97c(s32);
extern void func_020bf9a8(u16);
extern s16 func_020bfb34(void);
extern u16 func_020bfba4(u16);
extern void func_020c002c(void *, u16 *);
extern s32 func_020c0050(void);
extern s32 func_020c0088(void *, u16 *);
extern Q *func_020c081c(void);
extern R *func_020c0828(void);
extern D *data_ov007_0215e7e0;
extern void func_ov007_0215a7d8(void);
extern void func_ov007_0215a9cc(void *);

static inline s32 tick(void) {
    u16 t;
    if (data_ov007_0215e7e0->f48 != 0) {
        data_ov007_0215e7e0->f50 = (s16) (data_ov007_0215e7e0->f50 + 1);
        if (data_ov007_0215e7e0->f50 > data_ov007_0215e7e0->f52) {
            data_ov007_0215e7e0->f50 = 0;
            data_ov007_0215e7e0->f2c = 2;
            func_020c002c(func_ov007_0215a7d8, &t);
            return 1;
        }
    }
    return 0;
}

void func_ov007_0215a9cc(void *arg0) {
    u16 s0;
    u16 s2;
    u16 s4;
    u16 s6;
    u16 s8;
    R *r;
    u16 v;

    if (func_020c0050() == 0) {
        return;
    }
    switch (data_ov007_0215e7e0->f2c) {
        case 1:
            if (data_ov007_0215e7e0->f38 == 0) {
                data_ov007_0215e7e0->f38 = 1;
            }
            return;
        case 2:
            func_020c002c(func_ov007_0215a7d8, &s0);
            return;
        case 3:
            switch (((A *) arg0)->f8) {
                case 5:
                    func_020c081c();
                    if (func_02080ed4() != 0 && data_ov007_0215e7e0->f24 != 0) {
                        data_ov007_0215e7e0->f24(func_020c081c());
                    }
                    if (func_020bf97c(0x400058) != 0 && (func_020c081c()->f4b & 1)) {
                        if (data_ov007_0215e7e0->f20 != 0 && data_ov007_0215e7e0->f20(arg0) == 0) {
                            if (tick() != 0) {
                                return;
                            }
                            data_ov007_0215e7e0->f44 = func_020bfba4(data_ov007_0215e7e0->f44);
                            func_020bf9a8(data_ov007_0215e7e0->f44);
                            if (data_ov007_0215e7e0->f48 == 1) {
                                r     = func_020c0828();
                                r->f6 = func_020bfb34();
                            }
                            if (func_020c0088(func_ov007_0215a9cc, &s2) != 0) {
                                return;
                            }
                            v = s2;
                            if (data_ov007_0215e7e0->f34 == 1) {
                                return;
                            }
                            data_ov007_0215e7e0->f34 = 1;
                            data_ov007_0215e7e0->f30 = v;
                            data_ov007_0215e7e0->f32 = 0xA;
                            return;
                        }
                        func_020c002c(func_ov007_0215a7d8, &s4);
                        goto tail;
                    }
                    if (tick() != 0) {
                        return;
                    }
                    data_ov007_0215e7e0->f44 = func_020bfba4(data_ov007_0215e7e0->f44);
                    func_020bf9a8(data_ov007_0215e7e0->f44);
                    if (data_ov007_0215e7e0->f48 == 1) {
                        r     = func_020c0828();
                        r->f6 = func_020bfb34();
                    }
                    v = 0;
                    if (func_020c0088(func_ov007_0215a9cc, &s6) == 0 && (v = s6, data_ov007_0215e7e0->f34 != 1)) {
                        data_ov007_0215e7e0->f34 = 1;
                        data_ov007_0215e7e0->f30 = v;
                        data_ov007_0215e7e0->f32 = 0xA;
                    }
                tail:
                    func_020801f4(func_020c081c(), 0xC0);
                    return;
                case 4:
                    if (tick() != 0) {
                        return;
                    }
                    data_ov007_0215e7e0->f44 = func_020bfba4(data_ov007_0215e7e0->f44);
                    func_020bf9a8(data_ov007_0215e7e0->f44);
                    if (data_ov007_0215e7e0->f48 == 1) {
                        r     = func_020c0828();
                        r->f6 = func_020bfb34();
                    }
                    if (func_020c0088(func_ov007_0215a9cc, &s8) != 0) {
                        return;
                    }
                    v = s8;
                    if (data_ov007_0215e7e0->f34 == 1) {
                        return;
                    }
                    data_ov007_0215e7e0->f34 = 1;
                    data_ov007_0215e7e0->f30 = v;
                    data_ov007_0215e7e0->f32 = 0xA;
                    return;
            }
            break;
    }
}
