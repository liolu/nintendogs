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
void func_02007a7c(void);
void func_02099754(M2C_UNK, M2C_UNK);

void func_020058c4(void) {
    func_02005d04((s32) &data_021496b8, 0);
    func_02005d04((s32) &data_021495dc, 1);
    func_02007a7c();
    func_02099754(0x0400006C, (s32) ((Obj *) &data_021496b8)->unk_18);
    func_02099754(0x0400106C, (s32) ((Unk1 *) &data_021495dc)->unk_18);
}
