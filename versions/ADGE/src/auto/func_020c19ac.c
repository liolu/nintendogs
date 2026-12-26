/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x12c];
    s16 unk_12c;
} Obj;

void func_020bf254(void);

extern void *data_02156ec0;

void func_020c19ac(void) {
    s16 temp_r1;

    if (data_02156ec0 == NULL) {
        return;
    }
    temp_r1 = ((Obj *) data_02156ec0)->unk_12c;
    if ((s32) temp_r1 > 0) {
        ((Obj *) data_02156ec0)->unk_12c = (s16) (temp_r1 - 1);
    }
    func_020bf254();
}
