/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u16 unk_00;
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x9e8];
    void *unk_9e8;
} Obj;

s8 func_020273f0(Obj *arg0) {
    u16 temp_r2;
    Unk1 *temp_r0;

    temp_r0 = (Unk1 *) (arg0->unk_9e8);
    temp_r2 = temp_r0->unk_00;
    if ((temp_r2 == 2) && (temp_r0->unk_02 == 0)) {
        return 0;
    }
    return *((u8 *) ((s8 *) &data_0213c3ce + (temp_r2 * 0x64)));
}
