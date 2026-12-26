/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0203e910 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;
extern void func_020c7a6c(u32 a, s32 b);
extern s32 func_020fe4bc(void);
extern void func_020fe214(s32 a);
extern void func_02094e54(s32 a, s32 b);
extern void func_02089e1c(u8 *p);

void func_0203e5f0(u8 *p)
{
    s8 i;
    u32 h;
    u8 *e;

    h = *(u32 *)(data_0214da84 + *(s8 *)(p + 0x88) * 4 + 0x48);
    for (i = 0; i < 4; i++) {
        e = p + i;
        if (*(s8 *)(e + 0xba) != 0) {
            func_020c7a6c(h, i);
            e[0xba] = 0;
        }
        if (*(s8 *)(e + 0xc2) == 1) {
            data_0214da84[0x11] = *(s8 *)(p + 0x88);
            data_0214da84[0x12] = i;
        }
    }
    if (func_020fe4bc() != 0)
        func_020fe214(*(s8 *)(p + 0x88));
    func_02094e54(*(s8 *)(p + 0x88), 0);
    func_02089e1c(p + 0x95c);
}
