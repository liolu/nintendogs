/* compiler: 1.2/base */
/* func_020b2f0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48bc;
    u8 unk_48c0[0x4];
    u32 unk_48c4;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
    u8 unk_30[0xd0];
    s16 unk_100;
} Obj;

extern u8 data_02159e64[];
extern u8 data_02159e70[];
extern BOOL func_02116da0(u8 *p);
extern BOOL func_02114aec(u8 *p);
extern u32 func_020e17cc(void);
extern u32 func_02116dec(u8 *p, u32 a);
extern u32 func_02116d20(u8 *p, u32 a);
extern u32 func_020e2810(void);
extern BOOL func_020ced04(void);
extern u32 func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern BOOL func_02116cb4(u8 *p);
extern u32 func_02116f14(u8 *p);

void func_0211c410(Obj *p) {
    s32 b;
    Unk1 *g;

    switch (p->unk_2e) {
        case 0:
            func_02116da0((u8 *) p);
            return;
        case 1:
            b = func_02114aec((u8 *) p);
            if (b != 0) {
                return;
            }
            b = p->unk_2a;
            if (b == 1) {
                b = *(s32 *) (*(u8 **) &data_02159e64 + 0xa4);
                if (b == 0) {
                    return;
                }
                p->unk_2a = 0;
                func_020e17cc();
                return;
            }
            b = p->unk_100;
            if (b != 0) {
                return;
            }
            g = (Unk1 *) (*(u8 **) &data_02159e70);
            if (g->unk_48bc == 1) {
                func_02116dec((u8 *) p, 4);
                func_02116d20((u8 *) p, 0);
                func_020e2810();
                return;
            }
            switch (g->unk_48c4) {
                case 0:
                    break;
                case 1:
                    if (func_020ced04() == 0) {
                        p->unk_100 = 12;
                        return;
                    }
                    func_020d2c64(2, 0xc83, 0, 0, 0);
                    p->unk_2a = 1;
                    return;
                case 2:
                    p->unk_100 = 13;
                    return;
                case 3:
                    p->unk_100 = 14;
                    return;
                case 5:
                    p->unk_100 = 16;
                    return;
                case 4:
                    p->unk_100 = 17;
                    return;
            }
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            b = func_02116cb4((u8 *) p);
            if (b == 0) {
                return;
            }
            func_02116f14((u8 *) p);
            return;
    }
}
