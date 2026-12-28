/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Obj;

void func_02005de8(M2C_UNK, M2C_UNK);
void func_02007c80(void);
void func_02068b00(M2C_UNK, M2C_UNK);

void func_020059a8(void) {
    func_02005de8((s32) &data_0214f07c, 0);
    func_02005de8((s32) &data_0214efa0, 1);
    func_02007c80();
    func_02068b00(0x0400006C, (s32) ((Obj *) &data_0214f07c)->unk_18);
    func_02068b00(0x0400106C, (s32) ((Unk1 *) &data_0214efa0)->unk_18);
}
