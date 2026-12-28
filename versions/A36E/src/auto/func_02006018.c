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

void func_0206abd0(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206b304(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0214add4;
extern void *data_0214add8;
extern void *data_0214addc;

void func_02006018(void) {
    func_0206abd0(((Obj *) data_0214addc)->unk_14, 0, 0xC00);
    func_0206b304(((Unk1 *) data_0214add8)->unk_0c, 0x1E0, 6);
    data_0214add4 = 1;
}
