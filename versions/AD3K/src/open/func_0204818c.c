#include "m2c.h"

typedef struct {
    u8 unk_00[0x464];
    s32 unk_464;
    s32 unk_468;
} Obj;
void func_02034518(void *);
void func_02022724(void *, void *);
s32 func_02032520(void *, M2C_UNK);
void func_0203999c(void *, M2C_UNK, M2C_UNK);
s32 func_02030814(void *, M2C_UNK);
s32 func_0203074c(void *);
extern char data_02151e84[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Blk3;

void func_0204818c(Obj *arg0, void *arg1) {
    s32 state;
    u32 *temp_r3;
    u32 temp_r2;
    u16 temp_r0;

    if (arg1 == NULL) {
        return;
    }
    state = arg0->unk_464;
    switch (state) {
        default:
            func_02034518(arg0);
            func_02022724(arg1, (u8 *) (u8 *) arg0 + 0x278);
            *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x3B4) = *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x278);
            func_02032520(arg0, 0x300);
            temp_r3  = *(u32 **) data_02151e84;
            temp_r2  = *temp_r3 * 0x10DCD + 1;
            temp_r0  = (u16) ((u16) temp_r2 * 10u >> 16);
            *temp_r3 = temp_r2;
            switch (temp_r0) {
                case 0:
                    func_0203999c(arg0, 0, 0xA7);
                    arg0->unk_464 = 1;
                    return;
                case 1:
                    func_0203999c(arg0, 0, 0xA8);
                    arg0->unk_464 = 2;
                    return;
                default:
                    return;
            }
        case 1:
            func_02034518(arg0);
            func_02022724(arg1, (u8 *) (u8 *) arg0 + 0x278);
            *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x3B4) = *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x278);
            if (func_02030814(arg0, 0x1A) != 0) {
                func_02032520(arg0, 0x300);
            }
            if (func_0203074c(arg0) == 0) {
                return;
            }
            func_0203999c(arg0, 0, 8);
            arg0->unk_464 = 0;
            arg0->unk_468 = arg0->unk_468 + 1;
            return;
        case 2:
            func_02034518(arg0);
            func_02022724(arg1, (u8 *) (u8 *) arg0 + 0x278);
            *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x3B4) = *(Blk3 *) ((u8 *) (u8 *) arg0 + 0x278);
            if (func_02030814(arg0, 0x12) != 0) {
                func_02032520(arg0, 0x300);
            }
            if (func_0203074c(arg0) == 0) {
                return;
            }
            func_0203999c(arg0, 0, 8);
            arg0->unk_464 = 0;
            arg0->unk_468 = arg0->unk_468 + 1;
            return;
    }
}
