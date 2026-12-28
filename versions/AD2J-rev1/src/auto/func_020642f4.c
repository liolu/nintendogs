/* compiler: 1.2/b56 */
/* func_0208a374 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct E {
    struct E *next;
    u8 pad[20];
} E;
extern E data_0214bcc0[];
extern u32 data_0214b9e8;
extern u32 data_0214ccc0;
extern u32 data_0214b9f0;
extern u32 data_0214b9f4;
extern u32 data_0214ba04;
extern u32 data_0214b9fc;
extern u32 data_0214ba00;
extern u32 data_0214b9ec;
extern u32 data_0214d4a8;
extern u32 data_0214b9f8;
extern u32 data_0214ba08;
extern u32 data_0214ba40;
extern u32 data_0214d520;
extern void func_02063c50(void);
extern void func_020644f0(u32 a);
extern u32 *func_02064128(u32 a);
extern void func_020640e0(u32 *a);
extern void func_02063f40(u32 a);

void func_020642f4(void) {
    s32 i;
    u32 *piVar11;
    func_02063c50();
    data_0214b9e8 = (u32) data_0214bcc0;
    i             = 0;
    do {
        data_0214bcc0[i].next = &data_0214bcc0[i + 1];
        i++;
    } while (i < 255);
    *(u32 *) ((u8 *) &data_0214ccc0 + 0x7e8) = 0;
    data_0214b9f8                            = (u32) &data_0214d4a8;
    data_0214b9f0                            = 0;
    data_0214b9f4                            = 0;
    data_0214ba04                            = 0;
    data_0214b9fc                            = 0;
    data_0214ba00                            = 0;
    data_0214ba08                            = 1;
    data_0214b9ec                            = 0;
    data_0214d520                            = (u32) &data_0214ba40;
    func_020644f0((u32) &data_0214ba40);
    piVar11 = func_02064128(1);
    if (piVar11 != 0) {
        piVar11[1] = 26;
        piVar11[2] = data_0214d520;
        func_020640e0(piVar11);
        func_02063f40(1);
        return;
    }
}
