/* compiler: 1.2/b56 */
/* func_02112dd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159c60;
extern u32 data_0215a448;
extern u32 data_021589e0;

typedef struct {
    u8 unk_00[0x7e8];
    u32 unk_7e8;
} Obj;

typedef struct E {
    struct E *next;
    u8 pad[20];
} E;
extern E data_02158c60[];
extern u32 data_0215897c;
extern u32 data_02158984;
extern u32 data_02158988;
extern u32 data_02158998;
extern u32 data_02158990;
extern u32 data_02158994;
extern u32 data_02158980;
extern u32 data_0215898c;
extern u32 data_0215899c;
extern u32 data_0215a4c0;
extern void func_020b0808(void);
extern void func_020b1038(u32 a);
extern u32 *func_020b0c70(u32 a);
extern void func_020b0c28(u32 *a);
extern void func_020b0a68(u32 a);

void func_020b0e40(void) {
    s32 i;
    u32 *piVar11;
    func_020b0808();
    data_0215897c = (u32) data_02158c60;
    i             = 0;
    do {
        data_02158c60[i].next = &data_02158c60[i + 1];
        i++;
    } while (i < 255);
    ((Obj *) &data_02159c60)->unk_7e8 = 0;
    data_0215898c                     = (u32) &data_0215a448;
    data_02158984                     = 0;
    data_02158988                     = 0;
    data_02158998                     = 0;
    data_02158990                     = 0;
    data_02158994                     = 0;
    data_0215899c                     = 1;
    data_02158980                     = 0;
    data_0215a4c0                     = (u32) &data_021589e0;
    func_020b1038((u32) &data_021589e0);
    piVar11 = func_020b0c70(1);
    if (piVar11 != 0) {
        piVar11[1] = 29;
        piVar11[2] = data_0215a4c0;
        func_020b0c28(piVar11);
        func_020b0a68(1);
        return;
    }
}
