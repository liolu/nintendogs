/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk3;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Unk2;

typedef struct {
    u8 unk_00[0x48c0];
    s32 unk_48bc;
} Unk1;

typedef struct {
    u8 unk_00[0x2a];
    s16 unk_2a;
    u8 unk_2c[0x2];
    s16 unk_2e;
    s16 unk_30;
    u8 unk_32[0x3a];
    s16 unk_6c;
} Obj;

M2C_UNK func_01ffdb08(M2C_UNK);
void func_020bc2f4(void);
void func_020bc310(s32);
void func_02097de0(s16, s32, s32, s32, s32);
s32 func_021082a4(void);
void func_021082d8(void);
M2C_UNK func_020b0fa4(M2C_UNK);
M2C_UNK func_020b1440(void);
s32 func_020b16c0(s32);

void func_020b11a8(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r0_3;
    s16 var_r6;
    s16 var_r6_2;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r5_2;

    temp_r0 = arg0->unk_2a;
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            if (((Unk1 *) data_0215bd78)->unk_48bc == 1) {
                arg0->unk_6c = -2;
                arg0->unk_2e = 2;
                arg0->unk_30 = 0;
                return;
            }
            if (func_021082a4() < 0) {
                return;
            }
            func_021082a4();
            temp_r0_2 = func_020b1440();
            if (temp_r0_2 != -1) {
                arg0->unk_2a = 1;
                func_02097de0(0, (s32) * ((u16 *) ((s8 *) &data_02142c40 + (temp_r0_2 * 4))),
                              (s32) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02142c40 + (temp_r0_2 * 4))), u16 *, 2),
                              (s32) func_020b16c0, 0);
            } else {
                arg0->unk_2a = 2;
                func_02097de0(0, 0x44D, func_020b0fa4(((Unk2 *) data_02159b0c)->unk_04), (s32) func_020b16c0, 0);
            }
            func_020bc310(func_021082a4());
            return;
        case 1:                                         /* switch 1 */
            if (((Unk3 *) data_02159744)->unk_a4 == 0) {
                return;
            }
            var_r6 = 0;
            var_r5 = 0;
            do {
                if (func_01ffdb08(var_r5) != 0) {
                    var_r6 += 1;
                }
                var_r5 = (s32) (s16) (var_r5 + 1);
            } while (var_r5 < 3);
            if ((s32) var_r6 > 1) {
                func_021082d8();
                arg0->unk_2a = 0;
                func_020bc2f4();
                return;
            }
            arg0->unk_6c = -2;
            arg0->unk_2e = 2;
            arg0->unk_30 = 0;
            return;
        case 2:                                         /* switch 1 */
            if (((Unk3 *) data_02159744)->unk_a4 == 0) {
                return;
            }
            temp_r0_3 = ((Unk3 *) data_02159744)->unk_9a;
            switch (temp_r0_3) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    arg0->unk_6c = (s16) func_021082a4();
                    arg0->unk_2e = 2;
                    arg0->unk_30 = 0;
                    return;
                case 1:                                     /* switch 2 */
                    var_r6_2 = 0;
                    var_r5_2 = 0;
                    do {
                        if (func_01ffdb08(var_r5_2) != 0) {
                            var_r6_2 += 1;
                        }
                        var_r5_2 = (s32) (s16) (var_r5_2 + 1);
                    } while (var_r5_2 < 3);
                    if ((s32) var_r6_2 > 1) {
                        func_021082d8();
                        arg0->unk_2a = 0;
                        func_020bc2f4();
                        return;
                    }
                    arg0->unk_6c = -2;
                    arg0->unk_2e = 2;
                    arg0->unk_30 = 0;
                    return;
            }
            break;
    }
}
