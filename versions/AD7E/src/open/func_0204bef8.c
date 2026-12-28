#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
} Unk1;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Obj;
void func_02035c58(M2C_UNK);
s32 func_02028a40(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_0203599c(M2C_UNK, M2C_UNK);
s32 func_02035838(M2C_UNK, M2C_UNK);
void func_0203e978(M2C_UNK, M2C_UNK);
void func_02036368(M2C_UNK);
s32 func_0202fd30(M2C_UNK);
s32 func_0204bef8(Obj *arg0, Unk1 *arg1, void *arg2) {
    s32 var;

    func_02035c58((M2C_UNK) arg0);
    if (func_02028a40((M2C_UNK) arg0, 0, 1) != 0) {
        return 1;
    }
    if (func_0203599c((M2C_UNK) arg0, 0) != 0) {
        return 1;
    }
    if (func_02035838((M2C_UNK) arg0, 0) != 0) {
        return 1;
    }
    do {
        if (arg0->unk_fa == 0x1B) {
            func_0203e978((M2C_UNK) arg0, 0x281);
            arg0->unk_fa = 0;
            break;
        }
        if (arg1 != NULL) {
            if (arg2 == NULL) {
                break;
            }
            if ((arg1->unk_ea >= 0x278) && (arg1->unk_ea <= 0x27B)) {
                var = 1;
            } else {
                var = 0;
            }
            if (var != 0) {
                break;
            }
        }
        func_02036368((M2C_UNK) arg0);
        return func_0202fd30((M2C_UNK) arg0);
    } while (0);
    return 0;
}
