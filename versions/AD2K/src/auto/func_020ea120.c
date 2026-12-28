/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

void func_0208685c(M2C_UNK);

void func_020ea120(void) {
    func_0208685c(((Obj *) data_0215ec84)->unk_08);
    data_0215ec84 = NULL;
}
