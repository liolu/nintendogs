/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
} Obj;

M2C_UNK func_020a5fcc(void);

void func_020db600(void) {
    Unk1 *temp_r0;

    ((Obj *) data_02159e88)->unk_08 = -1;
    temp_r0                         = (Unk1 *) ((void *) func_020a5fcc());
    temp_r0->unk_26                 = (u16) (temp_r0->unk_26 ^ 1);
}
