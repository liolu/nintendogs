/* compiler: 1.2/b56 */
/* func_0208a374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02157b40;
extern u32 data_02158328;
extern u32 data_021568c0;

typedef struct {
    u8 unk_00[0x7e8];
    u32 unk_7e8;
} Obj;

typedef struct E {
    struct E *next;
    u8 pad[20];
} E;
extern E data_02156b40[];
extern u32 data_02156874;
extern u32 data_0215687c;
extern u32 data_02156880;
extern u32 data_02156890;
extern u32 data_02156888;
extern u32 data_0215688c;
extern u32 data_02156878;
extern u32 data_02156884;
extern u32 data_02156894;
extern u32 data_021583a0;
extern void func_02089c80(void);
extern void func_0208a4b0(u32 a);
extern u32 *func_0208a0e8(u32 a);
extern void func_0208a0a0(u32 *a);
extern void func_02089ee0(u32 a);

void func_0208a2b8(void) {
    s32 i;
    u32 *piVar11;
    func_02089c80();
    data_02156874 = (u32) data_02156b40;
    i             = 0;
    do {
        data_02156b40[i].next = &data_02156b40[i + 1];
        i++;
    } while (i < 255);
    ((Obj *) &data_02157b40)->unk_7e8 = 0;
    data_02156884                     = (u32) &data_02158328;
    data_0215687c                     = 0;
    data_02156880                     = 0;
    data_02156890                     = 0;
    data_02156888                     = 0;
    data_0215688c                     = 0;
    data_02156894                     = 1;
    data_02156878                     = 0;
    data_021583a0                     = (u32) &data_021568c0;
    func_0208a4b0((u32) &data_021568c0);
    piVar11 = func_0208a0e8(1);
    if (piVar11 != 0) {
        piVar11[1] = 29;
        piVar11[2] = data_021583a0;
        func_0208a0a0(piVar11);
        func_02089ee0(1);
        return;
    }
}
