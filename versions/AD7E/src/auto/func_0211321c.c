/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Obj;

u8 func_0211321c(s32 arg0) {
    Obj *temp_lr;

    temp_lr = (Obj *) (data_0214f854 + 0x2C);
    return *((u8 *) ((s8 *) &data_02134560 + (arg0 * 4)) +
             (s16) (u16) ((u32) ((((temp_lr->unk_08 + (((Unk1 *) data_0214f854)->unk_2c + temp_lr->unk_04)) * 0x10DCD) + 1)
                                 << 0x10) >>
                          0x1E));
}
