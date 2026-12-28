#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
} Obj;

void func_0208d8b0(M2C_UNK, M2C_UNK);

void func_020bcc5c(s32 arg0) {
    func_0208d8b0(((Obj *) data_021592cc)->unk_28, arg0);
}
