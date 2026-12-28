/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0210e888(void);
void func_02114a2c(M2C_UNK);

void func_02112e10(void) {
    if (((Obj *) data_02159f08)->unk_a8 != 5) {
        return;
    }
    func_02114a2c(3);
    func_0210e888();
}
