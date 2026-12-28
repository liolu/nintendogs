/* compiler: 1.2/base */
/* func_0207341c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02152da8[];
extern s16 data_0212bc10[];

void func_02073a00(u8 *p);
void func_02071580(u8 *p);
void func_02073c50(u8 *p);
s32 func_02073c68(u8 *p);
void func_020714dc(u8 *p, s32 a);
s32 func_02073c38(u8 *p);

void func_02073ae0(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 t;
    s32 u;
    s32 i;
    s32 s;
    u8 *p;
    s16 *tab;
    s32 v;
    s32 bVar3;

    p = data_02152da8;
    i = 0;
    do {
        v = *(s32 *) (p + 0x110);
        if (((s32) (v << 31) >> 31) != 0) {
            if (*(s32 *) (p + 0x114) == 0) {
                func_02073a00(p);
            } else {
                if (((s32) (v << 29) >> 31) != 0 && *(s32 *) (p + 0x118) != 0) {
                    func_02071580(p);
                    *(u32 *) (p + 0x110) = *(u32 *) (p + 0x110) | 2;
                    *(u32 *) (p + 0x110) = *(u32 *) (p + 0x110) & 0xfffffffb;
                }
                if (((s32) (*(s32 *) (p + 0x110) << 30) >> 31) != 0) {
                    func_02073c50(p + 0xe8);
                    tab = data_0212bc10;
                    s   = tab[*(s32 *) (p + 0x154)];
                    v   = func_02073c68(p + 0xe8);
                    t   = tab[v >> 8];
                    u   = t + s;
                    if (u != *(s32 *) (p + 0x158)) {
                        func_020714dc(p, u);
                        *(s32 *) (p + 0x158) = u;
                    }
                    if ((((s32) (*(s32 *) (p + 0x110) << 28) >> 31) != 0) && (bVar3 = func_02073c38(p + 0xe8), bVar3)) {
                        func_02073a00(p);
                    }
                }
            }
        }
        i = i + 1;
        p = p + 0x170;
    } while (i < 4);
}
