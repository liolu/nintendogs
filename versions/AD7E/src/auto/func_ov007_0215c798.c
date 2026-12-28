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

extern void func_02080934(void *, s32);
extern s32 func_020815f8(void);
extern s32 func_020aaccc(s32);
extern void func_020aacf8(u16);
extern s16 func_020aae84(void);
extern u16 func_020aaef4(u16);
extern void func_020ab3b4(void *, u16 *);
extern s32 func_020ab3d8(void);
extern s32 func_020ab428(void *, u16 *);
extern Q *func_020abc08(void);
extern R *func_020abc14(void);
extern D *data_ov007_02160c40;
extern void func_ov007_0215c5a4(void);
extern void func_ov007_0215c798(void *);

static inline s32 tick(void) {
    u16 t;
    if (data_ov007_02160c40->f48 != 0) {
        data_ov007_02160c40->f50 = (s16) (data_ov007_02160c40->f50 + 1);
        if (data_ov007_02160c40->f50 > data_ov007_02160c40->f52) {
            data_ov007_02160c40->f50 = 0;
            data_ov007_02160c40->f2c = 2;
            func_020ab3b4(func_ov007_0215c5a4, &t);
            return 1;
        }
    }
    return 0;
}

void func_ov007_0215c798(void *arg0) {
    u16 s0;
    u16 s2;
    u16 s4;
    u16 s6;
    u16 s8;
    R *r;
    u16 v;

    if (func_020ab3d8() == 0) {
        return;
    }
    switch (data_ov007_02160c40->f2c) {
        case 1:
            if (data_ov007_02160c40->f38 == 0) {
                data_ov007_02160c40->f38 = 1;
            }
            return;
        case 2:
            func_020ab3b4(func_ov007_0215c5a4, &s0);
            return;
        case 3:
            switch (((A *) arg0)->f8) {
                case 5:
                    func_020abc08();
                    if (func_020815f8() != 0 && data_ov007_02160c40->f24 != 0) {
                        data_ov007_02160c40->f24(func_020abc08());
                    }
                    if (func_020aaccc(0x400058) != 0 && (func_020abc08()->f4b & 1)) {
                        if (data_ov007_02160c40->f20 != 0 && data_ov007_02160c40->f20(arg0) == 0) {
                            if (tick() != 0) {
                                return;
                            }
                            data_ov007_02160c40->f44 = func_020aaef4(data_ov007_02160c40->f44);
                            func_020aacf8(data_ov007_02160c40->f44);
                            if (data_ov007_02160c40->f48 == 1) {
                                r     = func_020abc14();
                                r->f6 = func_020aae84();
                            }
                            if (func_020ab428(func_ov007_0215c798, &s2) != 0) {
                                return;
                            }
                            v = s2;
                            if (data_ov007_02160c40->f34 == 1) {
                                return;
                            }
                            data_ov007_02160c40->f34 = 1;
                            data_ov007_02160c40->f30 = v;
                            data_ov007_02160c40->f32 = 0xA;
                            return;
                        }
                        func_020ab3b4(func_ov007_0215c5a4, &s4);
                        goto tail;
                    }
                    if (tick() != 0) {
                        return;
                    }
                    data_ov007_02160c40->f44 = func_020aaef4(data_ov007_02160c40->f44);
                    func_020aacf8(data_ov007_02160c40->f44);
                    if (data_ov007_02160c40->f48 == 1) {
                        r     = func_020abc14();
                        r->f6 = func_020aae84();
                    }
                    v = 0;
                    if (func_020ab428(func_ov007_0215c798, &s6) == 0 && (v = s6, data_ov007_02160c40->f34 != 1)) {
                        data_ov007_02160c40->f34 = 1;
                        data_ov007_02160c40->f30 = v;
                        data_ov007_02160c40->f32 = 0xA;
                    }
                tail:
                    func_02080934(func_020abc08(), 0xC0);
                    return;
                case 4:
                    if (tick() != 0) {
                        return;
                    }
                    data_ov007_02160c40->f44 = func_020aaef4(data_ov007_02160c40->f44);
                    func_020aacf8(data_ov007_02160c40->f44);
                    if (data_ov007_02160c40->f48 == 1) {
                        r     = func_020abc14();
                        r->f6 = func_020aae84();
                    }
                    if (func_020ab428(func_ov007_0215c798, &s8) != 0) {
                        return;
                    }
                    v = s8;
                    if (data_ov007_02160c40->f34 == 1) {
                        return;
                    }
                    data_ov007_02160c40->f34 = 1;
                    data_ov007_02160c40->f30 = v;
                    data_ov007_02160c40->f32 = 0xA;
                    return;
            }
            break;
    }
}
