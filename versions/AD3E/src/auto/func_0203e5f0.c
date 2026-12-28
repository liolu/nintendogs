/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0203e910 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xba];
    s8 unk_ba;
    u8 unk_bb[0x7];
    s8 unk_c2;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
} Obj;

extern void func_020c7a6c(u32 a, s32 b);
extern s32 func_021156d0(void);
extern void func_02115428(s32 a);
extern void func_02094e54(s32 a, s32 b);
extern void func_02089e1c(u8 *p);

void func_0203e5f0(u8 *p) {
    s8 i;
    u32 h;
    u8 *e;

    h = *(u32 *) (((u8 *) data_0214da84) + ((Obj *) p)->unk_88 * 4 + 0x48);
    for (i = 0; i < 4; i++) {
        e = p + i;
        if (((Unk1 *) e)->unk_ba != 0) {
            func_020c7a6c(h, i);
            e[0xba] = 0;
        }
        if (((Unk1 *) e)->unk_c2 == 1) {
            ((u8 *) data_0214da84)[0x11] = ((Obj *) p)->unk_88;
            ((u8 *) data_0214da84)[0x12] = i;
        }
    }
    if (func_021156d0() != 0) {
        func_02115428(((Obj *) p)->unk_88);
    }
    func_02094e54(((Obj *) p)->unk_88, 0);
    func_02089e1c(p + 0x95c);
}
