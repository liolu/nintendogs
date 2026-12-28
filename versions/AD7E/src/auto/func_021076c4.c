/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020b463c(M2C_UNK);

void func_021076c4(void) {
    func_020b463c(((Obj *) data_0215ba7c)->unk_1c);
    data_0215ba7c = NULL;
}
