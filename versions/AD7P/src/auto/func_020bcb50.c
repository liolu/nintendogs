#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208d594(M2C_UNK);

void func_020bcb50(void) {
    func_0208d594(((Obj *) data_02159b50)->unk_28);
}
