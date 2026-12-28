/* compiler: 1.2/base */
/* func_02106c68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"


typedef struct {
    u8 unk_00[0x14];
    u32 f14;
    u8 unk_18[0x30];
    s32 f48;
    s16 f4c;
} Obj;
extern void func_020bac0c(u8 *buf);
extern BOOL func_020ac1f4(void);
extern BOOL func_020acc58(void);
extern s32 func_020ba8cc(void);
extern void func_020e0f20(void);
extern void func_020ef63c(u32 a, u32 b, u32 c);

void func_020dfa70(Obj *p) {
    u8 buf[88];
    u32 v    = 0;
    u32 flag = 0;
    func_020bac0c(buf);
    if ((s8) buf[40] != 0) {
        if (func_020ac1f4() || func_020acc58()) {
            if (p->f48 == 0) {
                p->f4c = 120;
            }
            *(s16 *) &data_0215b8bc = 600;
            if (func_020ba8cc() == 1) {
                func_020e0f20();
            }
        }
        if (*(s16 *) &data_0215b8bc > 0) {
            *(s16 *) &data_0215b8bc = *(s16 *) &data_0215b8bc - 1;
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
    func_020ef63c(3, 36, v);
    func_020ef63c(1, 36, flag);
}
