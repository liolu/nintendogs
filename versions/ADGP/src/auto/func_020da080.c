/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02123498 from projets/nintendogs-shiba-friends/src/donor/func_02123498.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef struct {
    s32 w[3];
} T3;
extern s32 data_0215ac5c;
extern s32 *data_0215bc94;
extern void func_020aae54(s32 a);
extern void func_020817a0(s32 a, s32 b, s32 *c);
extern s32 func_020bc430(void);
extern void func_0208ea3c(s32 a, u8 *b, s32 *c);
extern void func_0209d460(u8 *p, s32 a, s32 b, s32 *c);
extern void func_0209d3d0(u8 *p, s32 a, s32 *b);
extern void func_02093d88(s32 a);
extern void func_020c60b8(u8 *p);
extern void func_020c75b0(u8 *p, s32 *a, s32 *b, s32 c, s32 d, s32 e);
void func_020da080(u8 *param_1, s32 *param_2, s32 *param_3) {
    s32 *piVar4;
    s32 *r5;
    T3 ls;
    s32 buf2[3];

    piVar4 = *(s32 **) (param_1 + 0x214);
    if (*(s32 *) (param_1 + 0xb4) < data_0215ac5c) {
        ls      = *(T3 *) (param_1 + 0xbc);
        ls.w[1] = 0;
        func_020aae54(*(s16 *) (param_1 + 0x94));
        switch (*(s16 *) (param_1 + 0x94)) {
            case 29:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x51, ls.w);
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x50, ls.w);
                break;
            case 30:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x48, ls.w);
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x52, ls.w);
                break;
            case 31:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x53, ls.w);
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x54, ls.w);
                break;
            case 32:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x55, ls.w);
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x56, ls.w);
                break;
        }
        switch (piVar4[2]) {
            case 0:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x79, ls.w);
                break;
            case 1:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x60, ls.w);
                break;
            case 2:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x5f, ls.w);
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x5e, ls.w);
                break;
            case 3:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x5d, ls.w);
                break;
            case 4:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x5c, ls.w);
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x5a, ls.w);
                break;
            case 5:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x5b, ls.w);
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x59, ls.w);
                break;
            case 6:
                func_020817a0((data_0215bc94 ? *data_0215bc94 : 0), 0x58, ls.w);
                break;
        }
        func_0208ea3c(func_020bc430(), param_1 + 0xbc, buf2);
        {
            s32 a = *(s32 *) (param_1 + 0xb4);
            if (a <= 0) {
                a = -a;
            }
            func_0209d460(param_1 + 400, 6, a, buf2);
        }
        func_0209d3d0(param_1 + 400, (s16) piVar4[2], buf2);
        func_02093d88(piVar4[1]);
        func_020c60b8(param_1);
    } else {
        r5 = (s32 *) *piVar4;
        func_020c75b0(param_1, param_2, param_3, r5[1], r5[4], 0);
    }
}
