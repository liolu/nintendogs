/* compiler: 1.2/b56 */
/* func_0209bf28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021572c0;
extern u32 data_02157aa8;
extern u32 data_02156040;

typedef struct {
    u8 unk_00[0x7e8];
    u32 unk_7e8;
} Obj;

typedef struct E {
    struct E *next;
    u8 pad[20];
} E;
extern E data_021562c0[];
extern u32 data_02155fdc;
extern u32 data_02155fe4;
extern u32 data_02155fe8;
extern u32 data_02155ff8;
extern u32 data_02155ff0;
extern u32 data_02155ff4;
extern u32 data_02155fe0;
extern u32 data_02155fec;
extern u32 data_02155ffc;
extern u32 data_02157b20;
extern void func_02089af4(void);
extern void func_0208a324(u32 a);
extern u32 *func_02089f5c(u32 a);
extern void func_02089f14(u32 *a);
extern void func_02089d54(u32 a);

void func_0208a12c(void) {
    s32 i;
    u32 *piVar11;
    func_02089af4();
    data_02155fdc = (u32) data_021562c0;
    i             = 0;
    do {
        data_021562c0[i].next = &data_021562c0[i + 1];
        i++;
    } while (i < 255);
    ((Obj *) &data_021572c0)->unk_7e8 = 0;
    data_02155fec                     = (u32) &data_02157aa8;
    data_02155fe4                     = 0;
    data_02155fe8                     = 0;
    data_02155ff8                     = 0;
    data_02155ff0                     = 0;
    data_02155ff4                     = 0;
    data_02155ffc                     = 1;
    data_02155fe0                     = 0;
    data_02157b20                     = (u32) &data_02156040;
    func_0208a324((u32) &data_02156040);
    piVar11 = func_02089f5c(1);
    if (piVar11 != 0) {
        piVar11[1] = 29;
        piVar11[2] = data_02157b20;
        func_02089f14(piVar11);
        func_02089d54(1);
        return;
    }
}
