/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_021045fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153708;
extern void func_020acfd8(u8 *p);
extern void func_020afc6c(s32 a);
extern void func_020afc94(s32 a);
extern void func_020b0444(void);
extern void func_020ae168(s32 a, s32 b, s32 c, s32 d);
extern void func_020b8b0c(s32 a, s32 b, s32 c);

void func_020ab54c(u8 *param_1, s32 param_2) {
    u8 *iVar2;
    s32 iv;
    u32 uv1;

    iVar2 = param_1 + 0x8b8;
    if (*(s32 *) (iVar2 + 0xc) == param_2) {
        return;
    }
    *(s32 *) (iVar2 + 0xc) = param_2;
    switch (param_2) {
        case 15:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 2, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 4:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 1, 0x3f3, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (1);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 5:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 1, 0x3f4, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (1);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 7:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 1, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 8:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x13ee, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            *(s32 *) (param_1 + 0x230) = 1;
            *(s32 *) (param_1 + 0x234) = *(s32 *) (param_1 + 0x234) + 1;
            return;
        case 9:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x13ef, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 10:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x13f1, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 11:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x13f2, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 12:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x13f3, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 14:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x13f5, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 16:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 1, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 17:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1b6c, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 18:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1b62, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 19:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 1, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 20:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1770, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 26:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1772, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 21:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1771, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 22:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1771, 2);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 23:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1771, 3);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 24:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1771, 4);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 25:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1771, 5);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 29:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1773, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 27:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1784, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 28:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1785, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 30:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1774, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 31:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x177a, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 32:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x177b, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 33:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x177b, 2);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 34:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x177b, 3);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 35:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x177c, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 36:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x177d, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 37:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x178e, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 38:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x178f, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
            ;
            return;
        case 39:
            func_020acfd8(param_1 + 0xc);
            iv  = -1;
            uv1 = (u32) * (u16 *) data_02153708;
            if (uv1 == 1 || uv1 == 3 || uv1 == 0x8003) {
                iv = (s32) (s16) ((u16 *) data_02153708)[7];
            }
            if (iv >= 0) {
                func_020afc6c(iv);
                func_020afc94(iv);
            }
            func_020b0444();
            ;
            func_020ae168(2, 2, 0x1798, 1);
            *(s32 *) (param_1 + 0x18) = 0;
            *(s32 *) (param_1 + 0x2c) = (2);
            *(s32 *) (param_1 + 0xc)  = 1;
            func_020b8b0c(2, 3, 1);
            func_020b8b0c(2, 4, 1);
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
    *(s32 *) (iVar2 + 0xc) = 0;
}
