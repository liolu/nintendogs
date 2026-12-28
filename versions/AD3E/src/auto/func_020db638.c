/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x26];
    u16 unk_26;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u16 unk_06;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
} Obj;

M2C_UNK func_020a5fcc(void);

void func_020db638(s32 arg0) {
    Unk1 *temp_r0;

    ((Obj *) data_02159e88)->unk_0a = 1;
    ((Obj *) data_02159e88)->unk_0c = (s16) arg0;
    if (((Obj *) data_02159e88)->unk_06 != 1) {
        ((Obj *) data_02159e88)->unk_08 = 1;
        return;
    }
    ((Obj *) data_02159e88)->unk_08 = 0;
    temp_r0                         = (Unk1 *) ((void *) func_020a5fcc());
    temp_r0->unk_26                 = (u16) (temp_r0->unk_26 ^ 1);
}
