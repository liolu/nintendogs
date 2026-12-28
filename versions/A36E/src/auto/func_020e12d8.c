/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
} Obj;

void func_0209e178(M2C_UNK);
void func_0209f5f8(M2C_UNK, M2C_UNK);

void func_020e12d8(void) {
    if (((Obj *) data_02154940)->unk_a8 == 7) {
        func_0209e178(0xA);
        return;
    }
    func_0209f5f8(0x37, 2);
}
