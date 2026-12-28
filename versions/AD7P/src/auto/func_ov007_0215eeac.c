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

void func_0206fa80(void);
void func_ov007_0215d7b0(void *a);
void func_ov007_0215d7c4(void *a);
void func_ov007_0215d7d8(void *a);
void func_ov007_0215d7ec(void *a);
void func_ov007_0215db44(void);
void func_ov007_0215eb68(s32 a, s32 b, s32 c);
extern void func_ov007_0215e840(void);
extern void func_ov007_0215e7fc(void);
extern void func_ov007_0215e7e0(void);

void func_ov007_0215eeac(void) {
    s32 i;

    func_0206fa80();
    for (i = 0; i < 16; i++) {
        (&data_ov007_02160d88)[i] = 0;
    }
    ((Obj *) data_ov007_02160d7c)->unk_10c = 0;
    ((Obj *) data_ov007_02160d7c)->unk_110 = 0;
    ((Obj *) data_ov007_02160d7c)->unk_124 = 0;
    ((Obj *) data_ov007_02160d7c)->unk_128 = 0;
    func_ov007_0215d7d8((void *) func_ov007_0215e840);
    func_ov007_0215d7ec((void *) func_ov007_0215eb68);
    func_ov007_0215d7c4((void *) func_ov007_0215e7fc);
    func_ov007_0215d7b0((void *) func_ov007_0215e7e0);
    ((Obj *) data_ov007_02160d7c)->unk_12c = 0;
    func_ov007_0215db44();
}
