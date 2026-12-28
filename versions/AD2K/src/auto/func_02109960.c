/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_02105264(void);
void func_0210b57c(M2C_UNK);

void func_02109960(void) {
    if (((Obj *) data_0215ec98)->unk_a8 != 5) {
        return;
    }
    func_0210b57c(3);
    func_02105264();
}
