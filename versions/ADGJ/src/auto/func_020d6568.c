/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
} Obj;

void func_020d65bc(void);

void func_020d6568(Obj *arg0) {
    u16 temp_r1;

    temp_r1 = arg0->unk_04;
    switch (temp_r1) {                              /* irregular */
        case 0x0:
            arg0->unk_04 = 0xC00U;
            arg0->unk_06 = 0;
            return;
        case 0xC00:
            func_020d65bc();
            return;
    }
}
