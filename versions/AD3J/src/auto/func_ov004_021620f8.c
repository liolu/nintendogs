/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x1f0];
    void *unk_1f0;
    void *unk_1f4;
    void *unk_1f8;
    void *unk_1fc;
    u8 unk_200[0x14];
    u8 *unk_214;
} Obj;

void func_0206d43c(void *a, s16 b);
u8 *func_02003844(s32 a, s32 b);
extern void func_ov004_02161760(void);
extern void func_ov004_02161868(void);
extern void func_ov004_02161cc8(void);
extern void func_ov004_02162078(void);

void func_ov004_021620f8(Obj *arg0, s32 arg1, s32 arg2) {
    s16 i;
    Unk1 *temp_r3;

    func_0206d43c((u8 *) arg0, (s16) arg2);
    arg0->unk_1f4           = (void *) func_ov004_02161cc8;
    arg0->unk_1f8           = (void *) func_ov004_02161868;
    arg0->unk_1fc           = (void *) func_ov004_02161760;
    arg0->unk_1f0           = (void *) func_ov004_02162078;
    arg0->unk_214           = func_02003844(arg1, 0x1C);
    temp_r3                 = (Unk1 *) (arg0->unk_214);
    *(s16 *) (u8 *) temp_r3 = -1;
    temp_r3->unk_18         = 0;
    i                       = 0;
    do {
        ((s32 *) ((u8 *) temp_r3 + 8))[i] = 0;
        i++;
    } while (i < 4);
    data_ov004_02162aac = (u8 *) arg0;
}
