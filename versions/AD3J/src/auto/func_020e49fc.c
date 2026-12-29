/* compiler: 1.2/base */
/* func_02102fc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad0[0x14];
    u32 f14;
    u8 pad1[0x30];
    s32 f48;
    s16 f4c;
} Obj;
extern u32 data_021554f0;
extern void func_02103650(u8 *buf);
extern BOOL func_020861f4(void);
extern BOOL func_02086d40(void);
extern s32 func_02103320(void);
extern void func_020e5df4(void);
extern void func_020f309c(u32 a, u32 b, u32 c);

void func_020e49fc(Obj *p) {
    u8 buf[88];
    u32 v    = 0;
    u32 flag = 0;
    func_02103650(buf);
    if ((s8) buf[40] != 0) {
        if (func_020861f4() || func_02086d40()) {
            if (p->f48 == 0) {
                p->f4c = 120;
            }
            *(s16 *) &data_021554f0 = 600;
            if (func_02103320() == 1) {
                func_020e5df4();
            }
        }
        if (*(s16 *) &data_021554f0 > 0) {
            *(s16 *) &data_021554f0 = *(s16 *) &data_021554f0 - 1;
            p->f48                  = 1;
        } else {
            p->f48 = 0;
        }
        v      = p->f14;
        p->f4c = p->f4c - 1;
        flag   = (v == 0);
        if (p->f4c < 0) {
            if (p->f48 != 0) {
                p->f4c = 120;
            } else {
                p->f4c = 0;
            }
            v    = 0;
            flag = 0;
        } else if (p->f4c <= 15) {
            v    = 0;
            flag = 0;
        }
    }
    func_020f309c(3, 34, v);
    func_020f309c(1, 34, flag);
}
