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

void func_020bdd1c(void *a, s16 b);
u8 *func_020038b8(s32 a, s32 b);
extern void func_ov005_02166a78(void);
extern void func_ov005_02166b80(void);
extern void func_ov005_02166fe0(void);
extern void func_ov005_02167390(void);

void func_ov005_02167430(Obj *arg0, s32 arg1, s32 arg2) {
    s16 i;
    Unk1 *temp_r3;

    func_020bdd1c((u8 *) arg0, (s16) arg2);
    arg0->unk_1f4           = (void *) func_ov005_02166fe0;
    arg0->unk_1f8           = (void *) func_ov005_02166b80;
    arg0->unk_1fc           = (void *) func_ov005_02166a78;
    arg0->unk_1f0           = (void *) func_ov005_02167390;
    arg0->unk_214           = func_020038b8(arg1, 0x1C);
    temp_r3                 = (Unk1 *) (arg0->unk_214);
    *(s16 *) (u8 *) temp_r3 = -1;
    temp_r3->unk_18         = 0;
    i                       = 0;
    do {
        ((s32 *) ((u8 *) temp_r3 + 8))[i] = 0;
        i++;
    } while (i < 4);
    data_ov005_02167f0c = (u8 *) arg0;
}
