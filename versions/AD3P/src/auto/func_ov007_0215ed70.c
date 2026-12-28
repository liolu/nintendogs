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

s32 func_02070068(u32);
void func_0206faac(void);
void func_ov007_0215d928(void);
extern void *data_ov007_02160bfc;
extern s32 data_ov007_02160c08[];

void func_ov007_0215ed70(void) {
    s32 i;

    func_02070068(0xFFFF);
    func_0206faac();
    ((Obj *) data_ov007_02160bfc)->unk_04 = 0;
    for (i = 0; i < 16; i++) {
        data_ov007_02160c08[i] = 0;
    }
    ((Obj *) data_ov007_02160bfc)->unk_10c = 0;
    ((Obj *) data_ov007_02160bfc)->unk_110 = 0;
    ((Obj *) data_ov007_02160bfc)->unk_124 = 0;
    ((Obj *) data_ov007_02160bfc)->unk_128 = 0;
    func_ov007_0215d928();
}
