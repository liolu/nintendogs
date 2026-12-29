/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_020846d4(void);

void func_02086e80(void) {
    s16 temp_r1;

    if (data_0214d160 == NULL) {
        return;
    }
    temp_r1 = ((Obj *) data_0214d160)->unk_12c;
    if ((s32) temp_r1 > 0) {
        ((Obj *) data_0214d160)->unk_12c = (s16) (temp_r1 - 1);
    }
    func_020846d4();
}
