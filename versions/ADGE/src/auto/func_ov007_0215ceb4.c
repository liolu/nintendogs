/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
    s32 unk_110;
    u8 unk_114[0x10];
    s32 unk_124;
    s32 unk_128;
    u16 unk_12c;
} Obj;

extern s32 data_ov007_0215e808;
extern u8 *data_ov007_0215e7fc;
void func_0206f6c4(void);
void func_ov007_0215b924(void *a);
void func_ov007_0215b938(void *a);
void func_ov007_0215b94c(void *a);
void func_ov007_0215b960(void *a);
void func_ov007_0215bcb8(void);
void func_ov007_0215cb40(s32 a, s32 b, s32 c);
extern void func_ov007_0215c818(void);
extern void func_ov007_0215c7d4(void);
extern void func_ov007_0215c7b8(void);

void func_ov007_0215ceb4(void) {
    s32 i;

    func_0206f6c4();
    for (i = 0; i < 16; i++) {
        (&data_ov007_0215e808)[i] = 0;
    }
    ((Obj *) data_ov007_0215e7fc)->unk_10c = 0;
    ((Obj *) data_ov007_0215e7fc)->unk_110 = 0;
    ((Obj *) data_ov007_0215e7fc)->unk_124 = 0;
    ((Obj *) data_ov007_0215e7fc)->unk_128 = 0;
    func_ov007_0215b94c((void *) func_ov007_0215c818);
    func_ov007_0215b960((void *) func_ov007_0215cb40);
    func_ov007_0215b938((void *) func_ov007_0215c7d4);
    func_ov007_0215b924((void *) func_ov007_0215c7b8);
    ((Obj *) data_ov007_0215e7fc)->unk_12c = 0;
    func_ov007_0215bcb8();
}
