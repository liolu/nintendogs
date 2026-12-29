#include "engine.h"
#include "m2c.h"

extern s32 data_0214b714;
extern s32 data_0214b710;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x4];
    u16 unk_08;
    u8 unk_0a[0x6];
    u16 unk_10;
} Obj;
extern u16 data_0214b6fc;
s32 func_02095990(M2C_UNK, void *);
s32 func_020b0e80();
M2C_UNK func_020b0e94(s32);
s32 func_020954c4(void);
s32 func_02085564(Obj *arg0) {
    u16 temp_r1;

    if (arg0->unk_02 == 0) {
        temp_r1 = arg0->unk_08;
        if (temp_r1 == 0) {
            data_0214b714 = 0;
            data_0214b710 = 4;
        } else if (temp_r1 == 7) {
        } else if (temp_r1 == 9) {
            data_0214b6fc &= ~(u16) (1 << arg0->unk_10);
        }
        return 1;
    }
    return 0;
}
