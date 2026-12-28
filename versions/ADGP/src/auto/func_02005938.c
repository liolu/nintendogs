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

void func_02005d78(M2C_UNK, M2C_UNK);
void func_02007c10(void);
void func_02068b2c(M2C_UNK, M2C_UNK);

void func_02005938(void) {
    func_02005d78((s32) &data_0214e778, 0);
    func_02005d78((s32) &data_0214e69c, 1);
    func_02007c10();
    func_02068b2c(0x0400006C, (s32) ((Obj *) &data_0214e778)->unk_18);
    func_02068b2c(0x0400106C, (s32) ((Unk1 *) &data_0214e69c)->unk_18);
}
