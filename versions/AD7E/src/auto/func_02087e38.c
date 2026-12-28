/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    void *unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x8];
    void *unk_08;
} Unk1;

typedef struct {
    s32 unk_00;
    void *unk_04;
    void *unk_08;
    u8 unk_0c[0x10];
    s32 unk_10;
} Obj;

M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);

void func_02087e38(Obj *arg0) {
    s32 temp_r0;
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;

    if (arg0->unk_00 == 0) {
        return;
    }
    temp_r0 = func_0208134c();
    temp_r2 = (Unk1 *) (arg0->unk_04);
    if (temp_r2 != NULL) {
        temp_r2->unk_08 = (void *) arg0->unk_08;
    }
    temp_r2_2 = (Unk2 *) (arg0->unk_08);
    if (temp_r2_2 != NULL) {
        temp_r2_2->unk_04 = (void *) arg0->unk_04;
    }
    arg0->unk_00 = 0;
    arg0->unk_08 = NULL;
    arg0->unk_04 = (void *) arg0->unk_08;
    arg0->unk_10 = (s32) (arg0->unk_10 & ~1);
    if (((Unk3 *) &data_021566d4)->unk_00 == (s32) arg0) {
        ((Unk3 *) &data_021566d4)->unk_08 = 0;
        ((Unk3 *) &data_021566d4)->unk_06 = 0;
        ((Unk3 *) &data_021566d4)->unk_00 = (s32) data_021566d0;
        ((Unk3 *) &data_021566d4)->unk_04 = 0;
    }
    func_02081360(temp_r0);
}
