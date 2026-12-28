/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
} Obj;

void func_02066998(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020670cc(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0215a7a0;
extern void *data_0215a7a4;
extern void *data_0215a7a8;

void func_0208915c(void) {
    func_02066998(((Obj *) data_0215a7a8)->unk_14, 0, 0xC00);
    func_020670cc(((Unk1 *) data_0215a7a4)->unk_0c, 0x1E0, 6);
    data_0215a7a0 = 1;
}
