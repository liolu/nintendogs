/* compiler: 1.2/b56 */
/* func_0209d030 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159d40;
extern u32 data_0215a528;
extern u32 data_02158ac0;

typedef struct {
    u8 unk_00[0x7e8];
    u32 unk_7e8;
} Obj;

typedef struct E {
    struct E *next;
    u8 pad[20];
} E;
extern E data_02158d40[];
extern u32 data_02158a74;
extern u32 data_02158a7c;
extern u32 data_02158a80;
extern u32 data_02158a90;
extern u32 data_02158a88;
extern u32 data_02158a8c;
extern u32 data_02158a78;
extern u32 data_02158a84;
extern u32 data_02158a94;
extern u32 data_0215a5a0;
extern void func_02084d48(void);
extern void func_02085578(u32 a);
extern u32 *func_020851b0(u32 a);
extern void func_02085168(u32 *a);
extern void func_02084fa8(u32 a);

void func_02085380(void) {
    s32 i;
    u32 *piVar11;
    func_02084d48();
    data_02158a74 = (u32) data_02158d40;
    i             = 0;
    do {
        data_02158d40[i].next = &data_02158d40[i + 1];
        i++;
    } while (i < 255);
    ((Obj *) &data_02159d40)->unk_7e8 = 0;
    data_02158a84                     = (u32) &data_0215a528;
    data_02158a7c                     = 0;
    data_02158a80                     = 0;
    data_02158a90                     = 0;
    data_02158a88                     = 0;
    data_02158a8c                     = 0;
    data_02158a94                     = 1;
    data_02158a78                     = 0;
    data_0215a5a0                     = (u32) &data_02158ac0;
    func_02085578((u32) &data_02158ac0);
    piVar11 = func_020851b0(1);
    if (piVar11 != 0) {
        piVar11[1] = 29;
        piVar11[2] = data_0215a5a0;
        func_02085168(piVar11);
        func_02084fa8(1);
        return;
    }
}
