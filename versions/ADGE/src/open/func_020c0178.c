#include "engine.h"
#include "m2c.h"

extern s32 data_0215567c;
extern s32 data_02155678;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
    u8 unk_0a[0x6];
    u16 unk_10;
} Obj;
extern u16 data_02155664;
s32 func_020648b8(M2C_UNK, void *);
s32 func_02080c28();
M2C_UNK func_02080c3c(s32);
s32 func_020643e8(void);
s32 func_020c0178(Obj *arg0) {
    u16 temp_r1;

    if (arg0->unk_02 == 0) {
        temp_r1 = arg0->unk_08;
        if (temp_r1 == 0) {
            data_0215567c = 0;
            data_02155678 = 4;
        } else if (temp_r1 == 7) {
        } else if (temp_r1 == 9) {
            data_02155664 &= ~(u16) (1 << arg0->unk_10);
        }
        return 1;
    }
    return 0;
}
