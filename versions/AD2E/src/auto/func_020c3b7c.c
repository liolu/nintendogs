/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02123498 from projets/nintendogs-shiba-friends/src/donor/func_02123498.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    s32 w[3];
} T3;
extern s32 data_02156f7c;
extern s32 *data_0215a02c;
extern void func_02114310(s32 a);
extern void func_0208129c(s32 a, s32 b, s32 *c);
extern s32 func_020a5fcc(void);
extern void func_020c9bf0(s32 a, u8 *b, s32 *c);
extern void func_0208b8ac(u8 *p, s32 a, s32 b, s32 *c);
extern void func_0208b81c(u8 *p, s32 a, s32 *b);
extern void func_020ceeac(s32 a);
extern void func_020afc54(u8 *p);
extern void func_020b114c(u8 *p, s32 *a, s32 *b, s32 c, s32 d, s32 e);
void func_020c3b7c(u8 *param_1, s32 *param_2, s32 *param_3) {
    s32 *piVar4;
    s32 *r5;
    T3 ls;
    s32 buf2[3];

    piVar4 = *(s32 **) (param_1 + 0x214);
    if (*(s32 *) (param_1 + 0xb4) < data_02156f7c) {
        ls      = *(T3 *) (param_1 + 0xbc);
        ls.w[1] = 0;
        func_02114310(*(s16 *) (param_1 + 0x94));
        switch (*(s16 *) (param_1 + 0x94)) {
            case 29:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x51, ls.w);
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x50, ls.w);
                break;
            case 30:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x48, ls.w);
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x52, ls.w);
                break;
            case 31:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x53, ls.w);
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x54, ls.w);
                break;
            case 32:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x55, ls.w);
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x56, ls.w);
                break;
        }
        switch (piVar4[2]) {
            case 0:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x79, ls.w);
                break;
            case 1:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x60, ls.w);
                break;
            case 2:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x5f, ls.w);
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x5e, ls.w);
                break;
            case 3:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x5d, ls.w);
                break;
            case 4:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x5c, ls.w);
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x5a, ls.w);
                break;
            case 5:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x5b, ls.w);
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x59, ls.w);
                break;
            case 6:
                func_0208129c((data_0215a02c ? *data_0215a02c : 0), 0x58, ls.w);
                break;
        }
        func_020c9bf0(func_020a5fcc(), param_1 + 0xbc, buf2);
        {
            s32 a = *(s32 *) (param_1 + 0xb4);
            if (a <= 0) {
                a = -a;
            }
            func_0208b8ac(param_1 + 400, 6, a, buf2);
        }
        func_0208b81c(param_1 + 400, (s16) piVar4[2], buf2);
        func_020ceeac(piVar4[1]);
        func_020afc54(param_1);
    } else {
        r5 = (s32 *) *piVar4;
        func_020b114c(param_1, param_2, param_3, r5[1], r5[4], 0);
    }
}
