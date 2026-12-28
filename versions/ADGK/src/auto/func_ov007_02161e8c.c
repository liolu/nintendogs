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

void func_0206aae0(void);
void func_ov007_02160790(void *a);
void func_ov007_021607a4(void *a);
void func_ov007_021607b8(void *a);
void func_ov007_021607cc(void *a);
void func_ov007_02160b24(void);
void func_ov007_02161b48(s32 a, s32 b, s32 c);
extern void func_ov007_02161820(void);
extern void func_ov007_021617dc(void);
extern void func_ov007_021617c0(void);

void func_ov007_02161e8c(void) {
    s32 i;

    func_0206aae0();
    for (i = 0; i < 16; i++) {
        (&data_ov007_02163d08)[i] = 0;
    }
    ((Obj *) data_ov007_02163cfc)->unk_10c = 0;
    ((Obj *) data_ov007_02163cfc)->unk_110 = 0;
    ((Obj *) data_ov007_02163cfc)->unk_124 = 0;
    ((Obj *) data_ov007_02163cfc)->unk_128 = 0;
    func_ov007_021607b8((void *) func_ov007_02161820);
    func_ov007_021607cc((void *) func_ov007_02161b48);
    func_ov007_021607a4((void *) func_ov007_021617dc);
    func_ov007_02160790((void *) func_ov007_021617c0);
    ((Obj *) data_ov007_02163cfc)->unk_12c = 0;
    func_ov007_02160b24();
}
