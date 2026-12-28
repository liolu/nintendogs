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

void func_0206b938(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0206c06c(M2C_UNK, M2C_UNK, M2C_UNK);

extern s32 data_0214f158;
extern void *data_0214f15c;
extern void *data_0214f160;

void func_02006098(void) {
    func_0206b938(((Obj *) data_0214f160)->unk_14, 0, 0xC00);
    func_0206c06c(((Unk1 *) data_0214f15c)->unk_0c, 0x1E0, 6);
    data_0214f158 = 1;
}
