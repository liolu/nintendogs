/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210e0f8 from projets/nintendogs-shiba-friends/src/donor/func_0210e0f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern s32 data_0213ea28;
extern s32 data_0213ea00;
extern s32 data_0213ea1c;
extern s32 data_0213ea20;
extern s32 data_0213ea0c;
extern s32 data_0213ea08;
extern s32 data_0213ea24;
extern s32 data_0213ea04;
extern s32 data_0213eaa4;
extern s32 data_0213ea18;
extern s32 data_0213ea10;
extern s32 data_0213ea6c;
void func_020adef0(u8 *param_1, u8 *param_2, u8 *param_3, s32 param_4) {
    s32 a   = *(s32 *) (param_2 + 8);
    u8 *iv3 = *(u8 **) (param_1 + 0x214);
    s32 r;
    s32 t;
    if (a <= 0) {
        a = -a;
    }
    if (param_4 <= 0) {
        param_4 = -param_4;
    }
    if (a < data_0213ea28) {
        r = 0;
    } else if (param_4 > data_0213ea00) {
        r = 12;
    } else {
        t = *(s32 *) (param_3 + 4);
        if (t < data_0213ea1c) {
            r = 11;
        } else if (t < data_0213ea20) {
            if (a < data_0213ea0c) {
                r = 10;
            } else if (a < data_0213ea08) {
                r = 9;
            } else {
                r = 8;
            }
        } else if (t < data_0213ea24) {
            if (a < data_0213ea04) {
                r = 7;
            } else if (a < data_0213eaa4) {
                r = 6;
            } else if (t > data_0213ea18) {
                r = 4;
            } else {
                r = 5;
            }
        } else if (a < data_0213ea10) {
            r = 1;
        } else if (a < data_0213ea6c) {
            r = 2;
        } else {
            r = 3;
        }
    }
    switch (r) {
        case 0:
            *(s32 *) (iv3 + 0x10) = 0;
            return;
        case 1:
            *(s32 *) (iv3 + 0x10) = 3;
            return;
        case 2:
            *(s32 *) (iv3 + 0x10) = 5;
            return;
        case 3:
            *(s32 *) (iv3 + 0x10) = 6;
            return;
        case 4:
            *(s32 *) (iv3 + 0x10) = 5;
            return;
        case 5:
            *(s32 *) (iv3 + 0x10) = 7;
            return;
        case 6:
            *(s32 *) (iv3 + 0x10) = 4;
            return;
        case 7:
            *(s32 *) (iv3 + 0x10) = 2;
            return;
        case 8:
            *(s32 *) (iv3 + 0x10) = 8;
            return;
        case 9:
            *(s32 *) (iv3 + 0x10) = 9;
            return;
        case 10:
            *(s32 *) (iv3 + 0x10) = 2;
            return;
        case 11:
            *(s32 *) (iv3 + 0x10) = 1;
            return;
        case 12:
            *(s32 *) (iv3 + 0x10) = 2;
            return;
        default:
            return;
    }
}
