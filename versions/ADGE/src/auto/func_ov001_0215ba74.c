/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    u8 unk_34[0xc0c0];
    s32 unk_c0f4;
    u8 unk_c0f8[0x6];
    s16 unk_c0fe;
    u8 unk_c100[0x4];
    s32 unk_c104;
    u8 unk_c108[0x6];
    s16 unk_c10e;
    u8 unk_c110[0x4];
    s32 unk_c114;
    u8 unk_c118[0x6];
    s16 unk_c11e;
    u8 unk_c120[0x4];
    s32 unk_c124;
    u8 unk_c128[0x6];
    s16 unk_c12e;
} Obj;

extern u8 *data_ov001_0215c540;

void func_ov001_0215ba74(void) {
    if (((Obj *) data_ov001_0215c540)->unk_2c != 0) {
        ((Obj *) data_ov001_0215c540)->unk_c104 = 0;
        ((Obj *) data_ov001_0215c540)->unk_c124 = 1;
    } else {
        ((Obj *) data_ov001_0215c540)->unk_c104 = 1;
        ((Obj *) data_ov001_0215c540)->unk_c124 = 0;
    }
    if (((Obj *) data_ov001_0215c540)->unk_30 != 0) {
        ((Obj *) data_ov001_0215c540)->unk_c0f4 = 0;
        ((Obj *) data_ov001_0215c540)->unk_c114 = 1;
    } else {
        ((Obj *) data_ov001_0215c540)->unk_c0f4 = 1;
        ((Obj *) data_ov001_0215c540)->unk_c114 = 0;
    }
    ((Obj *) data_ov001_0215c540)->unk_c10e = (s16) (((Obj *) data_ov001_0215c540)->unk_24 >> 12);
    ((Obj *) data_ov001_0215c540)->unk_c12e = (s16) (((Obj *) data_ov001_0215c540)->unk_24 >> 12);
    ((Obj *) data_ov001_0215c540)->unk_c0fe = (s16) (((Obj *) data_ov001_0215c540)->unk_28 >> 12);
    ((Obj *) data_ov001_0215c540)->unk_c11e = (s16) (((Obj *) data_ov001_0215c540)->unk_28 >> 12);
}
