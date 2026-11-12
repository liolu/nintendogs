/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0210e0f8 from projets/nintendogs-shiba-friends/src/donor/func_0210e0f8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
extern s32 data_021490bc;
extern s32 data_02149094;
extern s32 data_021490b0;
extern s32 data_021490b4;
extern s32 data_021490a0;
extern s32 data_0214909c;
extern s32 data_021490b8;
extern s32 data_02149098;
extern s32 data_02149138;
extern s32 data_021490ac;
extern s32 data_021490a4;
extern s32 data_02149100;
void func_0210b558(u8 *param_1, u8 *param_2, u8 *param_3, s32 param_4) {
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
    if (a < data_021490bc) {
        r = 0;
    } else if (param_4 > data_02149094) {
        r = 12;
    } else {
        t = *(s32 *) (param_3 + 4);
        if (t < data_021490b0) {
            r = 11;
        } else if (t < data_021490b4) {
            if (a < data_021490a0) {
                r = 10;
            } else if (a < data_0214909c) {
                r = 9;
            } else {
                r = 8;
            }
        } else if (t < data_021490b8) {
            if (a < data_02149098) {
                r = 7;
            } else if (a < data_02149138) {
                r = 6;
            } else if (t > data_021490ac) {
                r = 4;
            } else {
                r = 5;
            }
        } else if (a < data_021490a4) {
            r = 1;
        } else if (a < data_02149100) {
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
