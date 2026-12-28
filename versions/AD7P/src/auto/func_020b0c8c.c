/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
} Obj;

void func_020b0ce0(void);

void func_020b0c8c(Obj *arg0) {
    u16 temp_r1;

    temp_r1 = arg0->unk_04;
    switch (temp_r1) {                              /* irregular */
        case 0x0:
            arg0->unk_04 = 0x200U;
            arg0->unk_06 = 0;
            return;
        case 0x200:
            func_020b0ce0();
            return;
    }
}
