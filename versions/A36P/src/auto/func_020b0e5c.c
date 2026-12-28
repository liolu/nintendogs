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
    u8 unk_00[0x48bc];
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
void func_020bbfe8(void);
void func_020bc004(s32);
void func_02097b94(s16, s32, s32, s32, s32);
s32 func_02107fd0(void);
void func_02108004(void);
M2C_UNK func_020b0c58(M2C_UNK);
M2C_UNK func_020b10f4(void);
s32 func_020b1374(s32);

void func_020b0e5c(Obj *arg0) {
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
            if (((Unk1 *) data_0215be48)->unk_48bc == 1) {
                arg0->unk_6c = -2;
                arg0->unk_2e = 2;
                arg0->unk_30 = 0;
                return;
            }
            if (func_02107fd0() < 0) {
                return;
            }
            func_02107fd0();
            temp_r0_2 = func_020b10f4();
            if (temp_r0_2 != -1) {
                arg0->unk_2a = 1;
                func_02097b94(0, (s32) * ((u16 *) ((s8 *) &data_02142480 + (temp_r0_2 * 4))),
                              (s32) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02142480 + (temp_r0_2 * 4))), u16 *, 2),
                              (s32) func_020b1374, 0);
            } else {
                arg0->unk_2a = 2;
                func_02097b94(0, 0x44D, func_020b0c58(((Unk2 *) data_02159424)->unk_04), (s32) func_020b1374, 0);
            }
            func_020bc004(func_02107fd0());
            return;
        case 1:                                         /* switch 1 */
            if (((Unk3 *) data_02159060)->unk_a4 == 0) {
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
                func_02108004();
                arg0->unk_2a = 0;
                func_020bbfe8();
                return;
            }
            arg0->unk_6c = -2;
            arg0->unk_2e = 2;
            arg0->unk_30 = 0;
            return;
        case 2:                                         /* switch 1 */
            if (((Unk3 *) data_02159060)->unk_a4 == 0) {
                return;
            }
            temp_r0_3 = ((Unk3 *) data_02159060)->unk_9a;
            switch (temp_r0_3) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    arg0->unk_6c = (s16) func_02107fd0();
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
                        func_02108004();
                        arg0->unk_2a = 0;
                        func_020bbfe8();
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
