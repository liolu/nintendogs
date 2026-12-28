/* compiler: 1.2/base */
/* func_020d4d48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020d5014(void);
extern void func_020d5010(void);
extern void func_020d4c0c(void);
extern void func_020d4524(void);

extern s32 func_020d6be8(u8 *p);
extern void func_020d6bc4(void *fn, u16 *b);
extern s32 func_02064a9c(void *fn);
extern u16 func_020d615c(void);
extern void func_020d616c(void *fn, u32 r, u16 *p);
extern u16 func_020d629c(u32 v);
extern void func_020d60a0(u32 v);
extern u8 *func_020d6fbc(void);
extern u16 func_020d622c(void);
extern s32 func_020d67d0(void *fn, u16 *p);

void func_020d5044(u8 *param_1) {
    u16 buf[4];
    s32 v;
    u32 uVar7;
    u16 code;
    u16 vv;
    u16 hv;
    s32 bflag;

    if (func_020d6be8(param_1) == 0) {
        return;
    }
    switch (((Obj *) data_02159bb8)->unk_24) {
        case 1:
            func_020d6bc4(func_020d5014, buf);
            return;
        case 2:
            v = func_02064a9c(func_020d5010);
            if (v != 0) {
                hv = (u16) v;
                {
                    if (((Obj *) data_02159bb8)->unk_2c != 1) {
                        ((Obj *) data_02159bb8)->unk_2c = 1;
                        ((Obj *) data_02159bb8)->unk_28 = (u16) hv;
                        ((Obj *) data_02159bb8)->unk_2a = (128);
                    }
                };
                bflag = 0;
            } else {
                bflag = 1;
            }
            if (bflag == 0) {
                return;
            }
            ((Obj *) data_02159bb8)->unk_3c = 0;
            uVar7                           = 1;
            ((Obj *) data_02159bb8)->unk_3e = 101;
            vv                              = func_020d615c();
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
                func_020d616c(func_020d4c0c, uVar7, &buf[2]);
                code = buf[2];
            }
        store_b:
            if (code != 22) {
                goto L198;
            }
            {
                if (((Obj *) data_02159bb8)->unk_2c != 1) {
                    ((Obj *) data_02159bb8)->unk_2c = 1;
                    ((Obj *) data_02159bb8)->unk_28 = (u16) code;
                    ((Obj *) data_02159bb8)->unk_2a = (30);
                }
            };
            return;
        L198:
            if (code == 2) {
                return;
            }
            {
                if (((Obj *) data_02159bb8)->unk_2c != 1) {
                    ((Obj *) data_02159bb8)->unk_2c = 1;
                    ((Obj *) data_02159bb8)->unk_28 = (u16) code;
                    ((Obj *) data_02159bb8)->unk_2a = (30);
                }
            };
            return;
        case 3:
            v = func_02064a9c(func_020d5010);
            if (v != 0) {
                hv = (u16) v;
                {
                    if (((Obj *) data_02159bb8)->unk_2c != 1) {
                        ((Obj *) data_02159bb8)->unk_2c = 1;
                        ((Obj *) data_02159bb8)->unk_28 = (u16) hv;
                        ((Obj *) data_02159bb8)->unk_2a = (128);
                    }
                };
                bflag = 0;
            } else {
                bflag = 1;
            }
            if (bflag == 0) {
                return;
            }
            ((Obj *) data_02159bb8)->unk_3c = func_020d629c(((Obj *) data_02159bb8)->unk_3c);
            func_020d60a0(((Obj *) data_02159bb8)->unk_3c);
            if (((Obj *) data_02159bb8)->unk_40 == 1) {
                Unk1 *t   = (Unk1 *) (func_020d6fbc());
                t->unk_06 = func_020d622c();
            }
            if (func_020d67d0(func_020d4524, &buf[1]) != 0) {
                return;
            }
            hv = buf[1];
            {
                if (((Obj *) data_02159bb8)->unk_2c != 1) {
                    ((Obj *) data_02159bb8)->unk_2c = 1;
                    ((Obj *) data_02159bb8)->unk_28 = (u16) hv;
                    ((Obj *) data_02159bb8)->unk_2a = (10);
                }
            };
            return;
        default:
            return;
    }
}
