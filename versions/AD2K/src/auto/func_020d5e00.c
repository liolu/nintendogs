/* compiler: 1.2/base */
/* func_0209adf4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u16 unk_28;
    u16 unk_2a;
    s32 unk_2c;
    u8 unk_30[0xc];
    u16 unk_3c;
    u16 unk_3e;
    s32 unk_40;
} Obj;

extern void func_020d5dd0(void);
extern void func_020d5dcc(void);
extern void func_020d59c8(void);
extern void func_020d52e0(void);

extern s32 func_020d79a4(u8 *p);
extern void func_020d7980(void *fn, u16 *b);
extern s32 func_0205fafc(void *fn);
extern u16 func_020d6f18(void);
extern void func_020d6f28(void *fn, u32 r, u16 *p);
extern u16 func_020d7058(u32 v);
extern void func_020d6e5c(u32 v);
extern u8 *func_020d7d78(void);
extern u16 func_020d6fe8(void);
extern s32 func_020d758c(void *fn, u16 *p);

void func_020d5e00(u8 *param_1) {
    u16 buf[4];
    s32 v;
    u32 uVar7;
    u16 code;
    u16 vv;
    u16 hv;
    s32 bflag;

    if (func_020d79a4(param_1) == 0) {
        return;
    }
    switch (((Obj *) data_0215cae0)->unk_24) {
        case 1:
            func_020d7980(func_020d5dd0, buf);
            return;
        case 2:
            v = func_0205fafc(func_020d5dcc);
            if (v != 0) {
                hv = (u16) v;
                {
                    if (((Obj *) data_0215cae0)->unk_2c != 1) {
                        ((Obj *) data_0215cae0)->unk_2c = 1;
                        ((Obj *) data_0215cae0)->unk_28 = (u16) hv;
                        ((Obj *) data_0215cae0)->unk_2a = (128);
                    }
                };
                bflag = 0;
            } else {
                bflag = 1;
            }
            if (bflag == 0) {
                return;
            }
            ((Obj *) data_0215cae0)->unk_3c = 0;
            uVar7                           = 1;
            ((Obj *) data_0215cae0)->unk_3e = 101;
            vv                              = func_020d6f18();
            if (vv == 0x8000) {
                code = 3;
            } else if (vv == 0) {
                code = 21;
            } else {
                if ((vv & 1) == 0) {
                    do {
                        uVar7 = (u16) (uVar7 + 1);
                        if (uVar7 > 16) {
                            code = 22;
                            goto store_b;
                        }
                    } while (((1u << (uVar7 - 1)) & vv) == 0);
                }
                func_020d6f28(func_020d59c8, uVar7, &buf[2]);
                code = buf[2];
            }
        store_b:
            if (code != 22) {
                goto L198;
            }
            {
                if (((Obj *) data_0215cae0)->unk_2c != 1) {
                    ((Obj *) data_0215cae0)->unk_2c = 1;
                    ((Obj *) data_0215cae0)->unk_28 = (u16) code;
                    ((Obj *) data_0215cae0)->unk_2a = (30);
                }
            };
            return;
        L198:
            if (code == 2) {
                return;
            }
            {
                if (((Obj *) data_0215cae0)->unk_2c != 1) {
                    ((Obj *) data_0215cae0)->unk_2c = 1;
                    ((Obj *) data_0215cae0)->unk_28 = (u16) code;
                    ((Obj *) data_0215cae0)->unk_2a = (30);
                }
            };
            return;
        case 3:
            v = func_0205fafc(func_020d5dcc);
            if (v != 0) {
                hv = (u16) v;
                {
                    if (((Obj *) data_0215cae0)->unk_2c != 1) {
                        ((Obj *) data_0215cae0)->unk_2c = 1;
                        ((Obj *) data_0215cae0)->unk_28 = (u16) hv;
                        ((Obj *) data_0215cae0)->unk_2a = (128);
                    }
                };
                bflag = 0;
            } else {
                bflag = 1;
            }
            if (bflag == 0) {
                return;
            }
            ((Obj *) data_0215cae0)->unk_3c = func_020d7058(((Obj *) data_0215cae0)->unk_3c);
            func_020d6e5c(((Obj *) data_0215cae0)->unk_3c);
            if (((Obj *) data_0215cae0)->unk_40 == 1) {
                Unk1 *t   = (Unk1 *) (func_020d7d78());
                t->unk_06 = func_020d6fe8();
            }
            if (func_020d758c(func_020d52e0, &buf[1]) != 0) {
                return;
            }
            hv = buf[1];
            {
                if (((Obj *) data_0215cae0)->unk_2c != 1) {
                    ((Obj *) data_0215cae0)->unk_2c = 1;
                    ((Obj *) data_0215cae0)->unk_28 = (u16) hv;
                    ((Obj *) data_0215cae0)->unk_2a = (10);
                }
            };
            return;
        default:
            return;
    }
}
