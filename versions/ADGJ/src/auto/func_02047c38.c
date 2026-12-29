/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02047f58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xcf];
    s8 unk_ba;
    u8 unk_bb[0x7];
    s8 unk_c2;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

extern void func_020fc620(u32 a, s32 b);
extern s32 func_02114314(void);
extern void func_0211406c(s32 a);
extern void func_02066158(s32 a, s32 b);
extern void func_02008c94(u8 *p);

void func_02047c38(u8 *p) {
    s8 i;
    u32 h;
    u8 *e;

    h = *(u32 *) (((u8 *) data_0214a674) + ((Obj *) p)->unk_88 * 4 + 0x44);
    for (i = 0; i < 4; i++) {
        e = p + i;
        if (((Unk1 *) e)->unk_ba != 0) {
            func_020fc620(h, i);
            e[0xcf] = 0;
        }
        if (((Unk1 *) e)->unk_c2 == 1) {
            ((u8 *) data_0214a674)[0x11] = ((Obj *) p)->unk_88;
            ((u8 *) data_0214a674)[0x12] = i;
        }
    }
    if (func_02114314() != 0) {
        func_0211406c(((Obj *) p)->unk_88);
    }
    func_02066158(((Obj *) p)->unk_88, 0);
    func_02008c94(p + 0x958);
}
