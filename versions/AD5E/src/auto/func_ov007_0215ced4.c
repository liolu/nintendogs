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

void func_0206f6c4(void);
void func_ov007_0215b944(void *a);
void func_ov007_0215b958(void *a);
void func_ov007_0215b96c(void *a);
void func_ov007_0215b980(void *a);
void func_ov007_0215bcd8(void);
void func_ov007_0215cb60(s32 a, s32 b, s32 c);
extern void func_ov007_0215c838(void);
extern void func_ov007_0215c7f4(void);
extern void func_ov007_0215c7d8(void);

void func_ov007_0215ced4(void) {
    s32 i;

    func_0206f6c4();
    for (i = 0; i < 16; i++) {
        (&data_ov007_0215e828)[i] = 0;
    }
    ((Obj *) data_ov007_0215e81c)->unk_10c = 0;
    ((Obj *) data_ov007_0215e81c)->unk_110 = 0;
    ((Obj *) data_ov007_0215e81c)->unk_124 = 0;
    ((Obj *) data_ov007_0215e81c)->unk_128 = 0;
    func_ov007_0215b96c((void *) func_ov007_0215c838);
    func_ov007_0215b980((void *) func_ov007_0215cb60);
    func_ov007_0215b958((void *) func_ov007_0215c7f4);
    func_ov007_0215b944((void *) func_ov007_0215c7d8);
    ((Obj *) data_ov007_0215e81c)->unk_12c = 0;
    func_ov007_0215bcd8();
}
