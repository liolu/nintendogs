/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0xa];
    void *unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x10];
    void *unk_10;
} Obj;

void *func_01ffe28c(Obj *arg0) {
    s32 (*temp_r1)(void *);
    s32 (*temp_r1_2)(void *);
    s32 var_r0;
    void *temp_r5;
    Unk1 *var_r4;

    temp_r5 = arg0->unk_10;
    if (temp_r5 == NULL) {
        return arg0;
    }
    var_r4 = (Unk1 *) temp_r5;
    do {
        var_r0 = var_r4->unk_01 & 1;
        if (var_r0 == 0) {
            temp_r1 = M2C_FIELD(var_r4, s32(**)(void *), 0x14);
            if (temp_r1 != NULL) {
                var_r0 = temp_r1(var_r4);
            }
            temp_r1_2 = M2C_FIELD(var_r4, s32(**)(void *), 0x18);
            if (temp_r1_2 != NULL) {
                var_r0 = temp_r1_2(var_r4);
            }
        }
        var_r4 = (Unk1 *) (var_r4->unk_0c);
    } while (var_r4 != temp_r5);
    return (void *) var_r0;
}
