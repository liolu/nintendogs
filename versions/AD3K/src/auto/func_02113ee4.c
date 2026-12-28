/* compiler: 1.2/base */
/* func_020a94f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa8];
    s32 unk_a8;
    u8 unk_ac[0xc];
    s32 unk_b8;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
} Obj;

extern void func_020680a4(u32 a, void *b, s32 c);
extern void func_02067ff8(u32 a, void *b, s32 c);
extern void func_020fd248(void *a, s32 b, s32 c);
extern void func_02078060(s32 a, s32 b, void *c, s32 d);
extern void func_02115730(s32 a, void *b, s32 c, s32 d);
extern void func_02115700(s32 a, void *b, s32 c, s32 d);
extern void func_020fd60c(s32 a, s32 b, s32 c);
extern void func_0208a740(s32 a, s32 b, s32 c);
extern void func_0208a728(s32 a, s32 b, s32 c);

void func_02113ee4(u8 *param_1) {
    s32 iVar1;
    s32 iVar2;
    Unk1 *O;

    O = (Unk1 *) (*(u8 **) &data_0215ec98);
    switch (((Obj *) param_1)->unk_04) {
        case 1:
            func_020680a4(0x06204000, param_1 + 0x818, 0x4000);
            func_020680a4(0x06203000, param_1 + 20, 0x800);
            func_02067ff8(0x05000400, param_1 + 0x481c, 0xe0);
            *(vu16 *) 0x0400100e = (*(vu16 *) 0x0400100e & 0x43) | 0x708;
            func_020fd248(param_1 + 20, 0x400, 7);
            func_02078060(31, 0xe0, param_1 + 0x481c, 0xe0);
            func_02115730(3, param_1 + 0x818, 0, 0x4000);
            func_02115700(3, param_1 + 20, 0, 0x800);
            break;
        case 2:
            func_020fd60c(2, 8, 1);
            func_0208a740(((Obj *) param_1)->unk_08, ((Obj *) param_1)->unk_0a, ((Obj *) param_1)->unk_0c);
            *(s32 *) param_1 = 1;
            break;
        case 3:
            func_020fd60c(2, 8, 1);
            func_0208a728(((Obj *) param_1)->unk_08, ((Obj *) param_1)->unk_0a, ((Obj *) param_1)->unk_0c);
            *(s32 *) param_1 = 2;
            break;
        case 4:
            func_020fd60c(2, 8, 0);
            *(vu32 *) 0x04001000 = *(vu32 *) 0x04001000 & 0xffff1fff;
            *(s32 *) param_1     = 0;
            break;
        case 0:
        default:
            iVar2 = O->unk_a8;
            if (iVar2 != 1) {
                iVar1 = O->unk_b8;
                if (iVar1 != 10 && iVar1 != 3 && iVar1 != 0x2a && iVar2 != 11 && *(s32 *) param_1 == 0) {
                    func_020fd60c(2, 8, 0);
                }
            }
            break;
    }
    ((Obj *) param_1)->unk_04 = 0;
}
