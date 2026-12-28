/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_020d6704(void);

void func_020d8efc(void) {
    s16 temp_r1;

    if (data_0215db40 == NULL) {
        return;
    }
    temp_r1 = ((Obj *) data_0215db40)->unk_12c;
    if ((s32) temp_r1 > 0) {
        ((Obj *) data_0215db40)->unk_12c = (s16) (temp_r1 - 1);
    }
    func_020d6704();
}
