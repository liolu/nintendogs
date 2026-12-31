/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s16 kind;
    s16 rank;
    s16 count;
    s16 f6;
} Entry;

typedef struct {
    u8 pad00[0x7d0];
    Entry entries[3];
} Dog;

typedef struct {
    s32 f0;
    s32 f4;
} Sub;

typedef struct {
    s32 state;
    s32 next;
    s32 f08;
    u8 pad0c[0x974 - 0xc];
    Sub sub;
} Work;

typedef struct {
    u8 pad00[0x4];
    s32 f4;
} Res;

typedef struct {
    u8 pad00[0xb3a0];
    s32 fb3a0;
    s32 fb3a4;
} Mgr;

extern u8 data_0214902c[];
extern u8 data_0214903c[];
extern u8 data_0214904c[];
extern u8 data_02149068[];
extern u8 data_02149078[];
extern u8 data_02149090[];
extern u8 data_021490a8[];
extern u8 data_021490c0[];
extern u8 data_021490c4[];
extern u8 data_02132728[];
extern u8 data_0213272c[];
extern u8 data_02132730[];
extern u8 data_02132734[];
extern u8 data_02132738[][2];
extern u8 data_02132740[][3];
extern Mgr *data_021554e8;
extern Res *data_021569e4;
extern s32 func_01ffda04(s16 a);
extern Dog *func_02031abc(s32 a);
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern u16 *func_02100478(s32 a, s32 b, s32 c);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, u16 *e);
extern void func_020de2ec(s32 a, u16 *b);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020e9d68(s32 a);

void func_02120244(Work *w) {
    Entry *p;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 i;
    s32 j;
    s32 msg;
    Sub *sub = &w->sub;
    Dog *dog = func_02031abc(func_01ffda04(sub->f4));
    Entry *list[3];
    u16 buf[8];

    p        = &dog->entries[0];
    list[0]  = p;
    p        = &dog->entries[1];
    list[1]  = p;
    p        = &dog->entries[2];
    list[2]  = p;
    w->f08   = 0;
    w->state = 0;
    w->next  = w->state;
    sub->f0  = -2;
    func_020ef708(65);
    a = func_020ef630(65, data_0214902c);
    b = func_020ef630(65, data_0214903c);
    c = func_020ef630(65, data_0214904c);
    d = func_020ef630(65, data_02149068);
    e = func_020ef630(65, data_02149078);
    func_020f3964(2, a);
    func_020f3998(2, b);
    func_020f37a8(2, c);
    func_020f374c(2, e);
    func_020e38ac();
    for (i = 0; i < 3; i++) {
        func_020e344c(0, c, b, data_02132728[i], 0);
        func_020e344c(0, c, b, data_02132734[i], 0);
        func_020e2e40(0, data_02132728[i]);
        func_020e2e40(0, data_02132734[i]);
        p   = list[i];
        msg = 0x586;

        switch (p->kind) {
            case 0:
                break;
            case 1:
                msg = 0x57b;
                break;
            case 2:
                msg = 0x57c;
                break;
            case 3:
                msg = 0x57d;
                break;
            case 4:
                msg = 0x57e;
                break;
            case 5:
                msg = 0x57f;
                break;
        }
        func_020e2ce4(0, d, data_02132728[i], data_0213272c[i], func_02100478(data_021569e4->f4, msg, 0));
        if (p->kind == 5 && p->count > 1) {
            func_020de2ec(p->count, buf);
            func_020e2ce4(0, d, data_02132734[i], data_02132730[i], buf);
        }
    }
    for (i = 0; i < 3; i++) {
        p = list[i];
        for (j = 0; j < 3; j++) {
            if (p->kind != -1 && j + 1 == p->rank) {
                func_020f309c(2, data_02132740[i][j], 1);
            } else {
                func_020f309c(2, data_02132740[i][j], 0);
            }
        }
        for (j = 0; j < 2; j++) {
            if (p->kind != -1 && p->kind == 5 && p->count > 1) {
                func_020f309c(2, data_02132738[i][j], 1);
            } else {
                func_020f309c(2, data_02132738[i][j], 0);
            }
        }
    }
    data_021554e8->fb3a0 = 3;
    data_021554e8->fb3a4 = 0;
    func_020de60c(65, data_02149090, data_021490a8, data_021490c0, data_021490c4);
    func_020e9d68(0);
}
