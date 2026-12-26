/* compiler: 1.2/base */
/* func_021045fc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    u8 unk_1c[0x10];
    s32 unk_2c;
    u8 unk_30[0x200];
    s32 unk_230;
    s32 unk_234;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Obj;

extern u8 *data_0215a04c;
extern void func_020df7e4(u8 *p);
extern void func_020e2940(s32 a);
extern void func_020e2968(s32 a);
extern void func_020e3128(void);
extern void func_020e098c(s32 a, s32 b, s32 c, s32 d);
extern void func_020eb9fc(s32 a, s32 b, s32 c);

void func_020ddd58(Unk1 *param_1, s32 param_2) {
    Obj *iVar2;
    s32 iv;
    u32 uv1;

    iVar2 = (Obj *) ((u8 *) param_1 + 0x1c48);
    if (iVar2->unk_0c == param_2) {
        return;
    }
    iVar2->unk_0c = param_2;
    switch (param_2) {
        case 15:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 2, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 4:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 1, 0x3f3, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (1);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 5:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 1, 0x3f4, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (1);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 7:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 1, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 8:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x13ee, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            param_1->unk_230 = 1;
            param_1->unk_234 = param_1->unk_234 + 1;
            return;
        case 9:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x13ef, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 10:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x13f1, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 11:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x13f2, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 12:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x13f3, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 14:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x13f5, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 16:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 1, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 17:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1b6c, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 18:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1b62, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 19:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 1, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 20:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1770, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 26:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1772, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 21:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1771, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 22:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1771, 2);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 23:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1771, 3);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 24:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1771, 4);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 25:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1771, 5);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 29:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1773, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 27:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1784, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 28:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1785, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 30:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1774, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 31:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x177a, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 32:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x177b, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 33:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x177b, 2);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 34:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x177b, 3);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 35:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x177c, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 36:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x177d, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 37:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x178e, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 38:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x178f, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 39:
            func_020df7e4((u8 *) param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_0215a04c;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_0215a04c)[7];
            }
            if (iv >= 0) {
                func_020e2940(iv);
                func_020e2968(iv);
            }
            func_020e3128();
            ;
            func_020e098c(2, 2, 0x1798, 1);
            param_1->unk_18 = 0;
            param_1->unk_2c = (2);
            param_1->unk_0c  = 1;
            func_020eb9fc(2, 3, 1);
            func_020eb9fc(2, 4, 1);
            ;
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
        case 13:
            break;
    }
    iVar2->unk_0c = 0;
}
