/* compiler: 1.2/base */
/* func_020659f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad0[0x1c];
    u32 f18;
    u32 f1c;
    u32 f20;
    s32 f24;
    u32 f28;
    u32 f2c;
    u8 pad30[0xe0];
    u32 f34;
} Obj;

extern Obj data_02150bc0;
extern u32 data_021511e0;
extern void (*data_02151200)(void);
extern void func_02065704(void);
extern void func_020669b0(void);

void func_02065f94(void) {
    Obj *piVar1;

    piVar1 = &data_02150bc0;
    if (piVar1->f34 != 0) {
        return;
    }
    piVar1->f34   = 1;
    piVar1->f20   = 0;
    piVar1->f1c   = piVar1->f20;
    piVar1->f18   = piVar1->f1c;
    piVar1->f24   = -1;
    piVar1->f28   = 0;
    piVar1->f2c   = 0;
    data_021511e0 = 0;
    func_02065704();
    data_02151200 = data_02151200;
    func_020669b0();
}
