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

void func_0206b174(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206b8a8(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0214e934;
extern void *data_0214e938;
extern void *data_0214e93c;

void func_02006028(void) {
    func_0206b174(((Obj *) data_0214e93c)->unk_14, 0, 0xC00);
    func_0206b8a8(((Unk1 *) data_0214e938)->unk_0c, 0x1E0, 6);
    data_0214e934 = 1;
}
