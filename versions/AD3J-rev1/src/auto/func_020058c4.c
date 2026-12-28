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

void func_02005d04(M2C_UNK, M2C_UNK);
void func_02007b9c(void);
void func_02069b3c(M2C_UNK, M2C_UNK);

void func_020058c4(void) {
    func_02005d04((s32) &data_0214a878, 0);
    func_02005d04((s32) &data_0214a79c, 1);
    func_02007b9c();
    func_02069b3c(0x0400006C, (s32) ((Obj *) &data_0214a878)->unk_18);
    func_02069b3c(0x0400106C, (s32) ((Unk1 *) &data_0214a79c)->unk_18);
}
