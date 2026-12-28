/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
    u8 unk_0e[0xa];
    s16 unk_18;
    u8 unk_1a[0x18];
    s16 unk_32;
} Obj;

M2C_UNK func_020657ec(void);
void func_0206e004(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0211f354(s32 arg0, s32 arg1) {
    func_0206e004(arg1, (s32) &data_02156140, 0x40);
    ((Obj *) &data_02156140)->unk_18 = (s16) func_020657ec();
    ((Obj *) &data_02156140)->unk_32 = (s16) arg0;
    data_021560fc += 1;
    ((Obj *) &data_02156140)->unk_0c = (u16) data_021560fc;
}
