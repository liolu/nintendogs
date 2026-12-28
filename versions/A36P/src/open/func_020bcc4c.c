#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    u8 unk_04[0x1c];
    u16 unk_20;
    s16 unk_22;
    s32 unk_24;
    s32 *unk_28;
    u16 unk_2c;
} Obj;
s32 *func_020038b8(s32 *, s32);
u64 func_02080858(void);
s32 *func_0208dbc8(s32);
void func_0208db10(s32);
void func_02006700(s32, s32);
void func_020bcd18(s32, s32);
void func_020bc3d4(void);
u8 *func_020bcc4c(s32 arg0) {
    s16 i;

    data_02159468                   = (u8 *) func_020038b8((s32 *) arg0, 0x38);
    ((Obj *) data_02159468)->unk_00 = (s32) func_02080858();
    for (i = 0; i < 7; i++) {
        ((s32 *) (data_02159468 + 4))[i] = 0;
    }
    ((Obj *) data_02159468)->unk_20                         = 0;
    ((Obj *) data_02159468)->unk_22                         = -1;
    ((Obj *) data_02159468)->unk_2c                         = 0;
    ((Obj *) data_02159468)->unk_24                         = 0;
    ((Obj *) data_02159468)->unk_28                         = func_0208dbc8(arg0);
    M2C_FIELD(((Obj *) data_02159468)->unk_28, s32 *, 0x2C) = (s32) func_020bcd18;
    func_0208db10((s32) ((Obj *) data_02159468)->unk_28);
    func_02006700(8, (s32) func_020bc3d4);
    return data_02159468;
}
