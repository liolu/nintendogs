/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x104];
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
} Obj;

s32 func_02071078(u32);
void func_02070abc(void);
void func_ov006_02159508(void);
extern void *data_ov006_0215bb64;
extern s32 data_ov006_0215bb70[];

void func_ov006_0215a510(void) {
    s32 i;

    func_02071078(0xFFFF);
    func_02070abc();
    ((Obj *) data_ov006_0215bb64)->unk_04 = 0;
    for (i = 0; i < 16; i++) {
        data_ov006_0215bb70[i] = 0;
    }
    ((Obj *) data_ov006_0215bb64)->unk_10c = 0;
    ((Obj *) data_ov006_0215bb64)->unk_110 = 0;
    ((Obj *) data_ov006_0215bb64)->unk_124 = 0;
    ((Obj *) data_ov006_0215bb64)->unk_128 = 0;
    func_ov006_02159508();
}
