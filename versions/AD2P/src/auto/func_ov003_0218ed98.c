/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Obj;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Triple;

u8 *func_020364cc(void);
void func_02039448(void *a);
void func_02037450(void *a, s32 b);
s32 func_0203567c(void *a);
void func_0203e908(void *a, s32 b);

void func_ov003_0218ed98(Unk1 *arg0) {
    u8 *temp;
    u8 *q;

    temp = func_020364cc();
    if (temp != NULL) {
        func_02039448((u8 *) arg0);
        *(Triple *) ((u8 *) arg0 + 0x3B4) = *(Triple *) (temp + 0xBC);
        q                                 = ((Obj *) data_021592a8)->unk_1c;
        *(Triple *) ((u8 *) arg0 + 0x278) = *(Triple *) (q + 0x30);
        func_02037450((u8 *) arg0, 0x392);
    }
    if (arg0->unk_fa == 0x22) {
        arg0->unk_fa = 0;
    }
    if (func_0203567c((u8 *) arg0) == 0) {
        return;
    }
    func_0203e908((u8 *) arg0, 0x438);
}
