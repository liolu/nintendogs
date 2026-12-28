/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
    u8 unk_bc[0x308];
    s32 unk_3c4;
} Unk2;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    s16 unk_2e;
    s16 unk_30;
} Obj;

void func_0209fde0(M2C_UNK);
void func_020a1dd4(M2C_UNK);
void func_02108560(void);
M2C_UNK func_020ada78(M2C_UNK);
void func_020adae4(s32, s32);
s32 func_020adb64(s32);
void func_020adbb0(M2C_UNK, M2C_UNK);
void func_020adcd8(M2C_UNK);

void func_020b881c(Obj *arg0) {
    s16 temp_r0;
    s16 temp_r2;
    s16 temp_r2_2;
    s32 var_r1;
    s32 var_r2;

    temp_r2 = arg0->unk_2e;
    var_r1  = 0;
    switch (temp_r2) {                              /* irregular */
        case 0:
            func_020adb64((s32) arg0);
            arg0->unk_30 = 0;
            return;
        case 1:
            temp_r2_2 = arg0->unk_30;
            if ((s32) temp_r2_2 < 0xBB8) {
                arg0->unk_30 = (s16) (temp_r2_2 + 1);
            }
            temp_r0 = arg0->unk_30;
            if ((s32) temp_r0 >= 0x78) {
                if (((Unk1 *) data_02159b2c)->unk_84 & 2) {
                    var_r1 = 1;
                } else if ((u16) (data_0214f800 & 0xC0B) != 0) {
                    var_r1 = 1;
                }
            }
            if ((s32) temp_r0 >= 0xBB8) {
                var_r1 = 1;
            }
            if (var_r1 == 0) {
                return;
            }
            func_020adbb0((s32) arg0, 2);
            func_020adae4((s32) arg0, 0);
            arg0->unk_30 = 0;
            func_0209fde0(0x78);
            func_020a1dd4(0x40);
            func_02108560();
            return;
        case 4:
            if (func_020ada78((s32) arg0) == 0) {
                return;
            }
            var_r2 = 0;
            if (((Unk2 *) data_0215bd78)->unk_b8 == 3) {
                var_r2 = ((Unk2 *) data_0215bd78)->unk_3c4;
            }
            if (var_r2 == 0) {
                return;
            }
            func_020adcd8((s32) arg0);
            return;
    }
}
