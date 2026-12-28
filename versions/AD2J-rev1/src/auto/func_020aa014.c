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
extern u32 data_02153748;
extern void func_020c9820(u8 *buf);
extern BOOL func_02120748(void);
extern BOOL func_021211a8(void);
extern s32 func_020c94e4(void);
extern void func_020ab40c(void);
extern void func_020b8b0c(u32 a, u32 b, u32 c);

void func_020aa014(Obj *p) {
    u8 buf[88];
    u32 v    = 0;
    u32 flag = 0;
    func_020c9820(buf);
    if ((s8) buf[40] != 0) {
        if (func_02120748() || func_021211a8()) {
            if (p->f48 == 0) {
                p->f4c = 120;
            }
            *(s16 *) &data_02153748 = 600;
            if (func_020c94e4() == 1) {
                func_020ab40c();
            }
        }
        if (*(s16 *) &data_02153748 > 0) {
            *(s16 *) &data_02153748 = *(s16 *) &data_02153748 - 1;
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
    func_020b8b0c(3, 34, v);
    func_020b8b0c(1, 34, flag);
}
