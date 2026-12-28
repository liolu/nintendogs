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
extern void func_020cefd4(u8 *buf);
extern BOOL func_020c0e08(void);
extern BOOL func_020c186c(void);
extern s32 func_020cec94(void);
extern void func_020f4e30(void);
extern void func_02102c14(u32 a, u32 b, u32 c);

void func_020f39a4(Obj *p) {
    u8 buf[88];
    u32 v    = 0;
    u32 flag = 0;
    func_020cefd4(buf);
    if ((s8) buf[40] != 0) {
        if (func_020c0e08() || func_020c186c()) {
            if (p->f48 == 0) {
                p->f4c = 120;
            }
            *(s16 *) &data_02159ebc = 600;
            if (func_020cec94() == 1) {
                func_020f4e30();
            }
        }
        if (*(s16 *) &data_02159ebc > 0) {
            *(s16 *) &data_02159ebc = *(s16 *) &data_02159ebc - 1;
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
    func_02102c14(3, 35, v);
    func_02102c14(1, 35, flag);
}
