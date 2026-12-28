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

void func_02088eac(M2C_UNK, M2C_UNK);
void func_0208ad44(void);
void func_02063b60(M2C_UNK, M2C_UNK);

void func_02088a6c(void) {
    func_02088eac((s32) &data_0215a6c4, 0);
    func_02088eac((s32) &data_0215a5e8, 1);
    func_0208ad44();
    func_02063b60(0x0400006C, (s32) ((Obj *) &data_0215a6c4)->unk_18);
    func_02063b60(0x0400106C, (s32) ((Unk1 *) &data_0215a5e8)->unk_18);
}
