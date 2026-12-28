/* compiler: 1.2/base */
/* func_02099c58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020d4d84(void);
extern void func_020d4d80(void);
extern void func_020d497c(void);
extern void func_020d4294(void);

extern s32 func_020d6958(u8 *p);
extern void func_020d6934(void *fn, u16 *b);
extern s32 func_02064a34(void *fn);
extern u16 func_020d5ecc(void);
extern void func_020d5edc(void *fn, u32 r, u16 *p);
extern u16 func_020d600c(u32 v);
extern void func_020d5e10(u32 v);
extern u8 *func_020d6d2c(void);
extern u16 func_020d5f9c(void);
extern s32 func_020d6540(void *fn, u16 *p);

void func_020d4db4(u8 *param_1) {
    u16 buf[4];
    s32 v;
    u32 uVar7;
    u16 code;
    u16 vv;
    u16 hv;
    s32 bflag;

    if (func_020d6958(param_1) == 0) {
        return;
    }
    switch (((Obj *) data_02159334)->unk_24) {
        case 1:
            func_020d6934(func_020d4d84, buf);
            return;
        case 2:
            v = func_02064a34(func_020d4d80);
            if (v != 0) {
                hv = (u16) v;
                {
                    if (((Obj *) data_02159334)->unk_2c != 1) {
                        ((Obj *) data_02159334)->unk_2c = 1;
                        ((Obj *) data_02159334)->unk_28 = (u16) hv;
                        ((Obj *) data_02159334)->unk_2a = (128);
                    }
                };
                bflag = 0;
            } else {
                bflag = 1;
            }
            if (bflag == 0) {
                return;
            }
            ((Obj *) data_02159334)->unk_3c = 0;
            uVar7                           = 1;
            ((Obj *) data_02159334)->unk_3e = 101;
            vv                              = func_020d5ecc();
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
                func_020d5edc(func_020d497c, uVar7, &buf[2]);
                code = buf[2];
            }
        store_b:
            if (code != 22) {
                goto L198;
            }
            {
                if (((Obj *) data_02159334)->unk_2c != 1) {
                    ((Obj *) data_02159334)->unk_2c = 1;
                    ((Obj *) data_02159334)->unk_28 = (u16) code;
                    ((Obj *) data_02159334)->unk_2a = (30);
                }
            };
            return;
        L198:
            if (code == 2) {
                return;
            }
            {
                if (((Obj *) data_02159334)->unk_2c != 1) {
                    ((Obj *) data_02159334)->unk_2c = 1;
                    ((Obj *) data_02159334)->unk_28 = (u16) code;
                    ((Obj *) data_02159334)->unk_2a = (30);
                }
            };
            return;
        case 3:
            v = func_02064a34(func_020d4d80);
            if (v != 0) {
                hv = (u16) v;
                {
                    if (((Obj *) data_02159334)->unk_2c != 1) {
                        ((Obj *) data_02159334)->unk_2c = 1;
                        ((Obj *) data_02159334)->unk_28 = (u16) hv;
                        ((Obj *) data_02159334)->unk_2a = (128);
                    }
                };
                bflag = 0;
            } else {
                bflag = 1;
            }
            if (bflag == 0) {
                return;
            }
            ((Obj *) data_02159334)->unk_3c = func_020d600c(((Obj *) data_02159334)->unk_3c);
            func_020d5e10(((Obj *) data_02159334)->unk_3c);
            if (((Obj *) data_02159334)->unk_40 == 1) {
                Unk1 *t   = (Unk1 *) (func_020d6d2c());
                t->unk_06 = func_020d5f9c();
            }
            if (func_020d6540(func_020d4294, &buf[1]) != 0) {
                return;
            }
            hv = buf[1];
            {
                if (((Obj *) data_02159334)->unk_2c != 1) {
                    ((Obj *) data_02159334)->unk_2c = 1;
                    ((Obj *) data_02159334)->unk_28 = (u16) hv;
                    ((Obj *) data_02159334)->unk_2a = (10);
                }
            };
            return;
        default:
            return;
    }
}
