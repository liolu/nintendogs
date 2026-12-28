/* compiler: 1.2/base */
/* func_020b2f0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x48c0];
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

extern u8 data_02159744[];
extern u8 data_0215bd78[];
extern BOOL func_020adb64(u8 *p);
extern BOOL func_020ab8b0(u8 *p);
extern u32 func_021084c8(void);
extern u32 func_020adbb0(u8 *p, u32 a);
extern u32 func_020adae4(u8 *p, u32 a);
extern u32 func_0210950c(void);
extern BOOL func_02093d94(void);
extern u32 func_02097de0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern BOOL func_020ada78(u8 *p);
extern u32 func_020adcd8(u8 *p);

void func_020b3258(Obj *p) {
    s32 b;
    Unk1 *g;

    switch (p->unk_2e) {
        case 0:
            func_020adb64((u8 *) p);
            return;
        case 1:
            b = func_020ab8b0((u8 *) p);
            if (b != 0) {
                return;
            }
            b = p->unk_2a;
            if (b == 1) {
                b = *(s32 *) (*(u8 **) &data_02159744 + 0xa4);
                if (b == 0) {
                    return;
                }
                p->unk_2a = 0;
                func_021084c8();
                return;
            }
            b = p->unk_100;
            if (b != 0) {
                return;
            }
            g = (Unk1 *) (*(u8 **) &data_0215bd78);
            if (g->unk_48bc == 1) {
                func_020adbb0((u8 *) p, 4);
                func_020adae4((u8 *) p, 0);
                func_0210950c();
                return;
            }
            switch (g->unk_48c4) {
                case 0:
                    break;
                case 1:
                    if (func_02093d94() == 0) {
                        p->unk_100 = 12;
                        return;
                    }
                    func_02097de0(2, 0xc83, 0, 0, 0);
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
            b = func_020ada78((u8 *) p);
            if (b == 0) {
                return;
            }
            func_020adcd8((u8 *) p);
            return;
    }
}
