/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x20];
    s32 unk_28;
} Obj;

extern u8 *data_021554e8;
extern u8 data_021432b0[], data_021432c4[], data_021432d8[], data_021432f4[], data_02143308[];
extern u8 data_02143320[], data_02143334[], data_02143348[], data_02143364[], data_02143378[];
extern u8 data_02143390[], data_021433a4[], data_021433b8[], data_021433d4[], data_021433e8[];
extern u8 data_02143434[], data_02143400[], data_02143418[], data_02143430[];
extern u8 data_02143480[], data_0214344c[], data_02143464[], data_0214347c[];
extern u8 data_021434cc[], data_02143498[], data_021434b0[], data_021434c8[];
extern u8 data_02143274[];
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u8 *b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f8794(u8 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_020f84d4(u8 *a);
extern void func_020ea17c(void);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020ddee8(s32 a);

void func_020f9f80(Obj *p) {
    s32 file;
    s32 a, b, c, d, e;

    p->unk_28 = 0;
    p->unk_04 = 0;
    p->unk_00 = 3;
    p->unk_00 = 1;
    switch (p->unk_00) {
        case 0:
            file = 68;
            break;
        case 1:
            file = 69;
            break;
        case 2:
            file = 70;
            break;
    }
    func_020ef708(file);
    a = 0;
    b = 0;
    c = 0;
    d = 0;
    e = 0;
    switch (p->unk_00) {
        case 0:
            a = func_020ef630(file, data_021432b0);
            b = func_020ef630(file, data_021432c4);
            c = func_020ef630(file, data_021432d8);
            d = func_020ef630(file, data_021432f4);
            e = func_020ef630(file, data_02143308);
            break;
        case 1:
            a = func_020ef630(file, data_02143320);
            b = func_020ef630(file, data_02143334);
            c = func_020ef630(file, data_02143348);
            d = func_020ef630(file, data_02143364);
            e = func_020ef630(file, data_02143378);
            break;
        case 2:
            a = func_020ef630(file, data_02143390);
            b = func_020ef630(file, data_021433a4);
            c = func_020ef630(file, data_021433b8);
            d = func_020ef630(file, data_021433d4);
            e = func_020ef630(file, data_021433e8);
            break;
    }
    func_020f3964(2, a);
    func_020f3998(2, b);
    func_020f37a8(2, c);
    func_020f3930(2, d);
    func_020f374c(2, e);
    *(s32 *) (data_021554e8 + 0xb3a0) = 1;
    *(s32 *) (data_021554e8 + 0xb3a4) = 1;
    switch (p->unk_00) {
        case 0:
            func_020de60c(file, data_02143400, data_02143418, data_02143430, data_02143434);
            break;
        case 1:
            func_020de60c(file, data_0214344c, data_02143464, data_0214347c, data_02143480);
            break;
        case 2:
            func_020de60c(file, data_02143498, data_021434b0, data_021434c8, data_021434cc);
            break;
    }
    func_020f8794(p->unk_08, 2, data_02143274, 1, 0x11b, 0, 15);
    func_020f84d4(p->unk_08);
    func_020ea17c();
    *(s32 *) (data_021554e8 + 0xfcc4) = 0;
    func_020f309c(2, 0, 1);
    func_020f309c(2, 1, 1);
    func_020ddee8(0);
}
