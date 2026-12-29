/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Obj;

void func_020fd660(M2C_UNK);

void func_0211978c(void) {
    func_020fd660(((Obj *) data_02156a50)->unk_1c);
    data_02156a50 = NULL;
}
