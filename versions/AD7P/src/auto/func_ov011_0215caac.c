/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
    u16 unk_20;
    u8 unk_22[0x66];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
    s16 unk_94;
    u8 unk_96[0x2];
    s32 unk_98;
    s32 unk_9c;
    s32 unk_a0;
} Unk1;

typedef struct {
    u8 unk_00[0x70];
    s32 unk_6c;
    u8 unk_70[0x24];
    void *unk_94;
} Obj;

s32 func_02078914(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_0208f498(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0208f738(void *, s32);                 /* extern */
M2C_UNK func_0208f774(void *, s32);                 /* extern */
M2C_UNK func_0208f7c0(void *, s16, M2C_UNK *);      /* extern */
M2C_UNK func_0208f9a0(void *, s32, M2C_UNK);        /* extern */
extern M2C_UNK func_ov011_0215cbe4;
extern M2C_UNK func_ov011_0215cbf4;
extern M2C_UNK func_ov011_0215cc04;
extern M2C_UNK func_ov011_0215cd4c;

void func_ov011_0215caac(Obj *arg0, s32 arg1) {
    s32 temp_r5;
    Unk1 *temp_r4;

    if (arg1 != 0) {
        return;
    }
    temp_r4         = (Unk1 *) (arg0->unk_94);
    temp_r5         = arg0->unk_6c;
    temp_r4->unk_20 = (u16) (temp_r4->unk_20 | 4);
    func_0208f774(temp_r4, 0x5294);
    func_0208f738(temp_r4, 0x4210);
    func_0208f9a0(temp_r4, temp_r5, 1);
    func_0208f498(temp_r4, &func_ov011_0215cd4c);
    temp_r4->unk_88 = func_02078914(M2C_FIELD(temp_r4->unk_1c, s32 *, 8) + 0x40, &data_ov011_0215d1b8);
    temp_r4->unk_8c = func_02078914(M2C_FIELD(temp_r4->unk_1c, s32 *, 8) + 0x40, &data_ov011_0215d1a8);
    temp_r4->unk_90 = func_02078914(M2C_FIELD(temp_r4->unk_1c, s32 *, 8) + 0x40, &data_ov011_0215d1c8);
    func_0208f7c0(temp_r4, (s16) temp_r4->unk_88, &func_ov011_0215cc04);
    func_0208f7c0(temp_r4, (s16) temp_r4->unk_8c, &func_ov011_0215cbf4);
    func_0208f7c0(temp_r4, (s16) temp_r4->unk_90, &func_ov011_0215cbe4);
    temp_r4->unk_94 = 0;
    temp_r4->unk_98 = 0x1000;
    temp_r4->unk_9c = 0;
    temp_r4->unk_a0 = 0;
}
