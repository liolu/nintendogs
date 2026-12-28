/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_02114a2c(M2C_UNK);

void func_02112a84(void) {
    if (((Obj *) data_02159f08)->unk_a8 != 6) {
        return;
    }
    if (*((s32 *) data_0215a05c) == 9) {
        return;
    }
    func_02114a2c(9);
}
