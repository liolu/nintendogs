/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_020ab47c(void);
void func_020b1108(M2C_UNK);

void func_020af518(void) {
    if (((Obj *) data_02153740)->unk_a8 != 5) {
        return;
    }
    func_020b1108(3);
    func_020ab47c();
}
