/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d1c];
    s32 unk_1d1c;
} Obj;

M2C_UNK func_0210b27c(void);

void func_02109040(void) {
    s32 temp_r0;

    temp_r0 = func_0210b27c();
    switch (temp_r0) {                              /* irregular */
        case 2:
            ((Obj *) data_0215ec98)->unk_1d1c = 0x12;
            return;
        case 1:
            ((Obj *) data_0215ec98)->unk_1d1c = 0xD;
            return;
    }
}
