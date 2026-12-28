/* compiler: 1.2/base */
/* func_020f239c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x14];
    u32 f14;
    u8 unk_18[0x30];
    s32 f48;
    s16 f4c;
} Obj;
extern void func_02095008(u8 *buf);
extern BOOL func_020d8358(void);
extern BOOL func_020d8dbc(void);
extern s32 func_02094cc8(void);
extern void func_021051f4(void);
extern void func_02114cec(u32 a, u32 b, u32 c);

void func_02103df0(Obj *p) {
    u8 buf[88];
    u32 v    = 0;
    u32 flag = 0;
    func_02095008(buf);
    if ((s8) buf[40] != 0) {
        if (func_020d8358() || func_020d8dbc()) {
            if (p->f48 == 0) {
                p->f4c = 120;
            }
            *(s16 *) &data_0215eca0 = 600;
            if (func_02094cc8() == 1) {
                func_021051f4();
            }
        }
        if (*(s16 *) &data_0215eca0 > 0) {
            *(s16 *) &data_0215eca0 = *(s16 *) &data_0215eca0 - 1;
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
    func_02114cec(3, 34, v);
    func_02114cec(1, 34, flag);
}
