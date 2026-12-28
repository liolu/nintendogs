/* compiler: 1.2/base */
/* func_02102fc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u32 f14;
    u8 unk_18[0x30];
    s32 f48;
    s16 f4c;
} Obj;
extern void func_02091628(u8 *buf);
extern BOOL func_0211de64(void);
extern BOOL func_0211e8c8(void);
extern s32 func_020912ec(void);
extern void func_020e14bc(void);
extern void func_020eee24(u32 a, u32 b, u32 c);

void func_020e0040(Obj *p) {
    u8 buf[88];
    u32 v    = 0;
    u32 flag = 0;
    func_02091628(buf);
    if ((s8) buf[40] != 0) {
        if (func_0211de64() || func_0211e8c8()) {
            if (p->f48 == 0) {
                p->f4c = 120;
            }
            *(s16 *) &data_02154948 = 600;
            if (func_020912ec() == 1) {
                func_020e14bc();
            }
        }
        if (*(s16 *) &data_02154948 > 0) {
            *(s16 *) &data_02154948 = *(s16 *) &data_02154948 - 1;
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
    func_020eee24(3, 35, v);
    func_020eee24(1, 35, flag);
}
