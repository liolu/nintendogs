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

void func_0206ed18(void);
void func_ov007_02159694(void *a);
void func_ov007_021596a8(void *a);
void func_ov007_021596bc(void *a);
void func_ov007_021596d0(void *a);
void func_ov007_02159a28(void);
void func_ov007_0215a5dc(s32 a, s32 b, s32 c);
extern void func_ov007_0215a2b4(void);
extern void func_ov007_0215a270(void);
extern void func_ov007_0215a254(void);

void func_ov007_0215a950(void) {
    s32 i;

    func_0206ed18();
    for (i = 0; i < 16; i++) {
        (&data_ov007_0215bf30)[i] = 0;
    }
    ((Obj *) data_ov007_0215bf24)->unk_10c = 0;
    ((Obj *) data_ov007_0215bf24)->unk_110 = 0;
    ((Obj *) data_ov007_0215bf24)->unk_124 = 0;
    ((Obj *) data_ov007_0215bf24)->unk_128 = 0;
    func_ov007_021596bc((void *) func_ov007_0215a2b4);
    func_ov007_021596d0((void *) func_ov007_0215a5dc);
    func_ov007_021596a8((void *) func_ov007_0215a270);
    func_ov007_02159694((void *) func_ov007_0215a254);
    ((Obj *) data_ov007_0215bf24)->unk_12c = 0;
    func_ov007_02159a28();
}
