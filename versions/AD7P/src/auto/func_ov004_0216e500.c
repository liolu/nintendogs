/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk8;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk7;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk6;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk5;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk4;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    u16 unk_20;
} Unk1;

typedef struct {
    u8 *unk_00;
    u8 *unk_04;
    u8 *unk_08;
    u8 *unk_0c;
    u8 unk_10[0x36];
    s16 unk_46;
} Obj;

s32 func_ov004_0216f4ac(u8 *);                /* extern */
s32 func_ov004_0216f4f8(u8 *);                /* extern */
s32 func_ov004_0216f540(u8 *);                /* extern */

void func_ov004_0216e500(void) {
    Unk1 *temp_r2;
    Unk2 *temp_r2_2;
    Unk3 *temp_r2_3;
    Unk4 *temp_r2_4;
    Unk5 *temp_r2_5;
    Unk6 *temp_r2_6;
    Unk7 *temp_r2_7;
    Unk8 *temp_r2_8;

    if ((((Obj *) data_ov004_02170244)->unk_46) == -1) {
        temp_r2             = (Unk1 *) ((((Obj *) data_ov004_02170244)->unk_00));
        (temp_r2->unk_20)   = (u16) ((temp_r2->unk_20) & ~1);
        temp_r2_2           = (Unk2 *) ((((Obj *) data_ov004_02170244)->unk_04));
        (temp_r2_2->unk_20) = (u16) ((temp_r2_2->unk_20) & ~1);
        func_ov004_0216f540((((Obj *) data_ov004_02170244)->unk_00));
        temp_r2_3           = (Unk3 *) ((((Obj *) data_ov004_02170244)->unk_08));
        (temp_r2_3->unk_20) = (u16) ((temp_r2_3->unk_20) | 1);
        temp_r2_4           = (Unk4 *) ((((Obj *) data_ov004_02170244)->unk_0c));
        (temp_r2_4->unk_20) = (u16) ((temp_r2_4->unk_20) | 1);
        func_ov004_0216f4ac((((Obj *) data_ov004_02170244)->unk_08));
        return;
    }
    temp_r2_5           = (Unk5 *) ((((Obj *) data_ov004_02170244)->unk_00));
    (temp_r2_5->unk_20) = (u16) ((temp_r2_5->unk_20) & ~1);
    temp_r2_6           = (Unk6 *) ((((Obj *) data_ov004_02170244)->unk_04));
    (temp_r2_6->unk_20) = (u16) ((temp_r2_6->unk_20) & ~1);
    func_ov004_0216f4f8((((Obj *) data_ov004_02170244)->unk_00));
    temp_r2_7           = (Unk7 *) ((((Obj *) data_ov004_02170244)->unk_08));
    (temp_r2_7->unk_20) = (u16) ((temp_r2_7->unk_20) & ~1);
    temp_r2_8           = (Unk8 *) ((((Obj *) data_ov004_02170244)->unk_0c));
    (temp_r2_8->unk_20) = (u16) ((temp_r2_8->unk_20) & ~1);
    func_ov004_0216f4ac((((Obj *) data_ov004_02170244)->unk_08));
}
