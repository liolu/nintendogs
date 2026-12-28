/* compiler: 1.2/base */
/* func_020b3394 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554a8;
extern u8 *data_02156a20;
extern void data_02156a18(void);
extern s32 func_02086e38(void);
extern void func_021071f8(int a, int b, int c, int d, int e);
extern s32 func_02086d70(u8 *p, s32 a, s32 b, s32 c);
extern void func_0210381c(s16 *p, s32 v);
extern void func_020d6164(u8 *p);
extern void func_02109c28(s32 a, s32 b);
extern void func_0200c864(s32 a);
extern void func_02109d60(void);

void func_020d5e3c(u8 *p1, s32 p2, s32 p3, s32 p4) {
    s16 s;

    switch (*(s16 *) (p1 + 32)) {
        case 0:
            *(s16 *) (p1 + 6) = *(s16 *) (p1 + 6) + 1;
            if (!func_02086e38()) {
                return;
            }
            if (*(s16 *) (p1 + 6) < 20) {
                return;
            }
            *(s16 *) (p1 + 6)  = 0;
            *(s16 *) (p1 + 32) = 1;
            func_021071f8(9, 0x27d8, 0, (int) data_02156a18, 0);
            return;
        case 1:
            if (*(s32 *) (data_02156a18 + 0xa4) == 0) {
                return;
            }
            s = *(s16 *) (data_02156a18 + 0x9a);
            if (s == 0) {
                goto c1a;
            }
            if (s == 1) {
                goto c1b;
            }
            return;
        c1a:
            *(s16 *) (p1 + 32) = 4;
            func_021071f8(9, 0x27da, 0, (int) data_02156a18, 0);
            func_02109c28(*(s32 *) (data_021554a8 + 0x18), 0x74f8);
            func_0200c864(1);
            return;
        c1b:
            *(s16 *) (p1 + 32) = 2;
            func_021071f8(9, 0x27d9, 0, (int) data_02156a18, 0);
            return;
        case 2:
            if (func_02086d70(p1, *(s16 *) (p1 + 32), p3, p4) != 0) {
                *(s16 *) (p1 + 32) = 3;
            }
            return;
        case 3:
            if (*(s32 *) (data_02156a18 + 0xa4) == 0) {
                return;
            }
            *(s16 *) (p1 + 4)    = 0x904;
            *(s16 *) (p1 + 6)    = 0;
            *(s32 *) (p1 + 0x18) = 9;
            {
                u8 *q  = *(u8 **) (p1 + 0x1c);
                u8 *qa = q + 8;
                if (*(s16 *) (q + 8) == -1) {
                    return;
                }
                func_0210381c((s16 *) qa, 1);
            }
            return;
        case 4:
            if (((s16 *) data_02156a20)[2] != 0) {
                *(s16 *) (p1 + 32) = 5;
                return;
            }
            if (*(s16 *) data_02156a20 == 4) {
                *(s16 *) (p1 + 32) = 2;
                func_021071f8(9, 0x27d9, 0, (int) data_02156a18, 0);
                return;
            }
            if (*(s32 *) (data_02156a18 + 0xa4) == 0) {
                return;
            }
            if (*(s16 *) (data_02156a18 + 0x9a) < 0) {
                return;
            }
            func_02109d60();
            return;
        case 5:
            if (*(s16 *) data_02156a20 != 3) {
                return;
            }
            if (*(s16 *) (*(u8 **) (data_021554a8 + 0x1c) + 0x74f0) != 2000) {
                func_020d6164(p1);
                return;
            }
            *(s16 *) (p1 + 4) = 0x902;
            *(s16 *) (p1 + 6) = 0;
            func_021071f8(9, 0x27d9, 0, (int) data_02156a18, 0);
            goto Lend;
        default:
            goto Lend;
    }
Lend:
    return;
}
