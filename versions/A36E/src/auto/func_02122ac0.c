/* compiler: 1.2/b56 */
/* func_0208a374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02157760;
extern u32 data_02157f48;
extern u32 data_021564e0;

typedef struct {
    u8 unk_00[0x7e8];
    u32 unk_7e8;
} Obj;

typedef struct E {
    struct E *next;
    u8 pad[20];
} E;
extern E data_02156760[];
extern u32 data_02156498;
extern u32 data_021564a0;
extern u32 data_021564a4;
extern u32 data_021564b4;
extern u32 data_021564ac;
extern u32 data_021564b0;
extern u32 data_0215649c;
extern u32 data_021564a8;
extern u32 data_021564b8;
extern u32 data_02157fc0;
extern void func_021223f8(void);
extern void func_02122cb8(u32 a);
extern u32 *func_021228f0(u32 a);
extern void func_021228a8(u32 *a);
extern void func_021226e8(u32 a);

void func_02122ac0(void) {
    s32 i;
    u32 *piVar11;
    func_021223f8();
    data_02156498 = (u32) data_02156760;
    i             = 0;
    do {
        data_02156760[i].next = &data_02156760[i + 1];
        i++;
    } while (i < 255);
    ((Obj *) &data_02157760)->unk_7e8 = 0;
    data_021564a8                     = (u32) &data_02157f48;
    data_021564a0                     = 0;
    data_021564a4                     = 0;
    data_021564b4                     = 0;
    data_021564ac                     = 0;
    data_021564b0                     = 0;
    data_021564b8                     = 1;
    data_0215649c                     = 0;
    data_02157fc0                     = (u32) &data_021564e0;
    func_02122cb8((u32) &data_021564e0);
    piVar11 = func_021228f0(1);
    if (piVar11 != 0) {
        piVar11[1] = 29;
        piVar11[2] = data_02157fc0;
        func_021228a8(piVar11);
        func_021226e8(1);
        return;
    }
}
