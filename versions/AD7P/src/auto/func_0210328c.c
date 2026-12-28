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
extern void func_02094064(u8 *buf);
extern BOOL func_020d759c(void);
extern BOOL func_020d8000(void);
extern s32 func_02093d24(void);
extern void func_02104788(void);
extern void func_02112ea4(u32 a, u32 b, u32 c);

void func_0210328c(Obj *p) {
    u8 buf[88];
    u32 v    = 0;
    u32 flag = 0;
    func_02094064(buf);
    if ((s8) buf[40] != 0) {
        if (func_020d759c() || func_020d8000()) {
            if (p->f48 == 0) {
                p->f4c = 120;
            }
            *(s16 *) &data_0215bd80 = 600;
            if (func_02093d24() == 1) {
                func_02104788();
            }
        }
        if (*(s16 *) &data_0215bd80 > 0) {
            *(s16 *) &data_0215bd80 = *(s16 *) &data_0215bd80 - 1;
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
    func_02112ea4(3, 36, v);
    func_02112ea4(1, 36, flag);
}
