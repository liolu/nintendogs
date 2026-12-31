/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e7d50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_00[0x24];
    u8 unk_24;
    u8 unk_25;
    s8 unk_26;
    u8 unk_27;
    s8 unk_28;
    s8 unk_29;
    u8 pad_2a[2];
    s32 unk_2c[10];
} Param;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 x1;
    s32 y1;
    s32 f1c;
    s32 x2;
    s32 y2;
    s8 f28;
    u8 pad_29;
    s8 f2a;
    u8 pad_2b[0x3d];
    s8 digit[4]; /* 0x68 */
    Param cur;   /* 0x6c */
    Param old;   /* 0xc0 */
    u8 pad_114[0x7ec];
    s32 f900;
} Work;

extern u8 data_02148a4c[];
extern u8 data_02148a60[];
extern u8 data_02148a74[];
extern u8 data_02148a90[];
extern u8 data_02148aa4[];
extern u8 data_02132558[];
extern u8 data_0213255c[];
extern u8 data_02132584[];
extern u8 data_02132564[];
extern s8 data_02132578[4][3];
extern u8 data_02132560[];
extern u8 *data_021569e4;
extern u8 *data_021554e8;
extern u8 data_02148b14[];
extern u8 data_02148ac0[];
extern u8 data_02148adc[];
extern u8 data_02148af8[];

extern void func_02103654(Param *p);
extern void func_020f334c(s32 a, s32 b, s16 c, s16 d);
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern s32 func_0210047c(s32 a, s32 b, s32 c);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020e9f0c(void);
extern void func_0200ecb4(s32 a);

void func_0211aa28(Work *p) {
    s32 k;
    s32 i;
    s32 j;
    s32 a1, a2, a3, a4, a5;

    p->f8   = 0;
    p->f0   = 0;
    p->f4   = p->f0;
    p->fc   = 409600;
    p->f10  = 0;
    p->x1   = 491520;
    p->y1   = 0;
    p->f1c  = 0;
    p->x2   = 0;
    p->y2   = 110592;
    p->f28  = -2;
    p->f2a  = -1;
    p->f900 = -2;
    func_020ef708(18);

    a1 = func_020ef630(18, data_02148a4c);
    a2 = func_020ef630(18, data_02148a60);
    a3 = func_020ef630(18, data_02148a74);
    a4 = func_020ef630(18, data_02148a90);
    a5 = func_020ef630(18, data_02148aa4);
    func_020f3964(2, a1);
    func_020f3998(2, a2);
    func_020f37a8(2, a3);
    func_020f374c(2, a5);
    func_020e38ac();

    for (i = 0; i < 2; i++) {
        func_020e344c(0, a3, a2, data_02132558[i], 0);
        func_020e2e40(0, data_02132558[i]);
        func_020e2ce4(0, a4, data_02132558[i], data_0213255c[i], func_0210047c(*(s32 *) (data_021569e4 + 0x30), 201, i));
    }

    *(s32 *) (data_021554e8 + 0xb3a0) = 4;
    *(s32 *) (data_021554e8 + 0xb3a4) = 0;
    func_020de60c(18, data_02148ac0, data_02148adc, data_02148af8, data_02148b14);

    for (k = 0; k < 18; k++) {
        func_020f334c(2, data_02132584[k], p->x1 >> 12, p->y1 >> 12);
    }
    for (i = 0; i < 4; i++) {
        func_020f334c(2, data_02132564[i], p->x2 >> 12, p->y2 >> 12);
    }

    func_02103654(&p->cur);
    p->old = p->cur;
    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                p->digit[i] = p->cur.unk_29;
                break;
            case 3:
                p->digit[i] = p->cur.unk_28;
                break;
            case 1:
                p->digit[i] = p->cur.unk_24 - 1;
                break;
            case 2:
                p->digit[i] = p->cur.unk_26;
                break;
        }
    }
    func_020e9f0c();

    for (i = 0; i < 4; i++) {
        for (j = 0; j < data_02132560[i]; j++) {
            if (j == p->digit[i]) {
                func_020f309c(2, data_02132578[i][j], 1);
            } else {
                func_020f309c(2, data_02132578[i][j], 0);
            }
        }
    }
    func_0200ecb4(60);
}
