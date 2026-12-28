/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x28];
    s32 unk_28;
    s32 unk_2c;
    u8 unk_30[0x4];
    s32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x4e30];
    s16 unk_4e30;
} Obj;

void func_0206c924(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020e1d18(void);

void func_0209aa30(void) {
    Obj *temp_r4;

    temp_r4 = (Obj *) data_02159070;
    func_0206c924((s32) temp_r4, 0, 0x4E30);
    temp_r4->unk_4e30                 = 0;
    ((Unk1 *) &data_02159074)->unk_28 = 0;
    ((Unk1 *) &data_02159074)->unk_2c = 0;
    ((Unk1 *) &data_02159074)->unk_34 = 1;
    func_020e1d18();
}
