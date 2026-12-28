/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
    u16 unk_12c;
} Obj;

void func_0206f2bc(void);
void func_ov007_0215d890(void *a);
void func_ov007_0215d8a4(void *a);
void func_ov007_0215d8b8(void *a);
void func_ov007_0215d8cc(void *a);
void func_ov007_0215dc24(void);
void func_ov007_0215ec48(s32 a, s32 b, s32 c);
extern void func_ov007_0215e920(void);
extern void func_ov007_0215e8dc(void);
extern void func_ov007_0215e8c0(void);

void func_ov007_0215ef8c(void) {
    s32 i;

    func_0206f2bc();
    for (i = 0; i < 16; i++) {
        (&data_ov007_02160da8)[i] = 0;
    }
    ((Obj *) data_ov007_02160d9c)->unk_10c = 0;
    ((Obj *) data_ov007_02160d9c)->unk_110 = 0;
    ((Obj *) data_ov007_02160d9c)->unk_124 = 0;
    ((Obj *) data_ov007_02160d9c)->unk_128 = 0;
    func_ov007_0215d8b8((void *) func_ov007_0215e920);
    func_ov007_0215d8cc((void *) func_ov007_0215ec48);
    func_ov007_0215d8a4((void *) func_ov007_0215e8dc);
    func_ov007_0215d890((void *) func_ov007_0215e8c0);
    ((Obj *) data_ov007_02160d9c)->unk_12c = 0;
    func_ov007_0215dc24();
}
