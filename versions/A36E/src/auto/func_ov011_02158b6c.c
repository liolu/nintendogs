/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02077b18(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_0208cc5c(void *, M2C_UNK *);           /* extern */
M2C_UNK func_0208cefc(void *, s32);                 /* extern */
M2C_UNK func_0208cf38(void *, s32);                 /* extern */
M2C_UNK func_0208cf84(void *, s16, M2C_UNK *);      /* extern */
M2C_UNK func_0208d164(void *, s32, M2C_UNK);        /* extern */
extern M2C_UNK data_ov011_02159268;
extern M2C_UNK data_ov011_02159278;
extern M2C_UNK data_ov011_02159288;
extern M2C_UNK func_ov011_02158ca4;
extern M2C_UNK func_ov011_02158cb4;
extern M2C_UNK func_ov011_02158cc4;
extern M2C_UNK func_ov011_02158e0c;

void func_ov011_02158b6c(void *arg0, s32 arg1) {
    s32 temp_r5;
    void *temp_r4;

    if (arg1 != 0) {
        return;
    }
    temp_r4                         = M2C_FIELD(arg0, void **, 0x94);
    temp_r5                         = M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(temp_r4, u16 *, 0x20) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x20) | 4);
    func_0208cf38(temp_r4, 0x5294);
    func_0208cefc(temp_r4, 0x4210);
    func_0208d164(temp_r4, temp_r5, 1);
    func_0208cc5c(temp_r4, &func_ov011_02158e0c);
    M2C_FIELD(temp_r4, s32 *, 0x88) =
        func_02077b18(M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s32 *, 8) + 0x40, &data_ov011_02159278);
    M2C_FIELD(temp_r4, s32 *, 0x8C) =
        func_02077b18(M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s32 *, 8) + 0x40, &data_ov011_02159268);
    M2C_FIELD(temp_r4, s32 *, 0x90) =
        func_02077b18(M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1C), s32 *, 8) + 0x40, &data_ov011_02159288);
    func_0208cf84(temp_r4, (s16) M2C_FIELD(temp_r4, s32 *, 0x88), &func_ov011_02158cc4);
    func_0208cf84(temp_r4, (s16) M2C_FIELD(temp_r4, s32 *, 0x8C), &func_ov011_02158cb4);
    func_0208cf84(temp_r4, (s16) M2C_FIELD(temp_r4, s32 *, 0x90), &func_ov011_02158ca4);
    M2C_FIELD(temp_r4, s16 *, 0x94) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x98) = 0x1000;
    M2C_FIELD(temp_r4, s32 *, 0x9C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0xA0) = 0;
}
