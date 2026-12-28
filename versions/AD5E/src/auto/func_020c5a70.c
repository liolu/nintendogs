/* compiler: 1.2/b56 */
/* func_0208a374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02158280;
extern u32 data_02158a68;
extern u32 data_02157000;

typedef struct {
    u8 unk_00[0x7e8];
    u32 unk_7e8;
} Obj;

typedef struct E {
    struct E *next;
    u8 pad[20];
} E;
extern E data_02157280[];
extern u32 data_02156fb8;
extern u32 data_02156fc0;
extern u32 data_02156fc4;
extern u32 data_02156fd4;
extern u32 data_02156fcc;
extern u32 data_02156fd0;
extern u32 data_02156fbc;
extern u32 data_02156fc8;
extern u32 data_02156fd8;
extern u32 data_02158ae0;
extern void func_020c53a8(void);
extern void func_020c5c68(u32 a);
extern u32 *func_020c58a0(u32 a);
extern void func_020c5858(u32 *a);
extern void func_020c5698(u32 a);

void func_020c5a70(void) {
    s32 i;
    u32 *piVar11;
    func_020c53a8();
    data_02156fb8 = (u32) data_02157280;
    i             = 0;
    do {
        data_02157280[i].next = &data_02157280[i + 1];
        i++;
    } while (i < 255);
    ((Obj *) &data_02158280)->unk_7e8 = 0;
    data_02156fc8                     = (u32) &data_02158a68;
    data_02156fc0                     = 0;
    data_02156fc4                     = 0;
    data_02156fd4                     = 0;
    data_02156fcc                     = 0;
    data_02156fd0                     = 0;
    data_02156fd8                     = 1;
    data_02156fbc                     = 0;
    data_02158ae0                     = (u32) &data_02157000;
    func_020c5c68((u32) &data_02157000);
    piVar11 = func_020c58a0(1);
    if (piVar11 != 0) {
        piVar11[1] = 29;
        piVar11[2] = data_02158ae0;
        func_020c5858(piVar11);
        func_020c5698(1);
        return;
    }
}
