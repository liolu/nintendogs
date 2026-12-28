/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x398];
    u8 *unk_398;
} Obj;

void func_ov013_02158044(void);
void func_02003d84(s16);
void func_020040c8(void);
void func_ov013_02157d38(void);
u16 func_0200399c(void);
void func_02003f40(u16);
void func_020072e0(void *, s32, s32);
void func_02003e88(void);
void func_02003c8c(s16);
void func_02003a3c(void (*)(void), void *);
void func_020c3cd4(void);
void func_0200420c(void);
void func_02006830(void);
void func_020c21d8(void);
void func_02080858(s32, s32);
extern void func_ov013_02157cf0(void);

s32 func_ov013_02157c20(void) {
    s32 r5;
    u16 t;
    Unk1 *tmp;

    r5 = 1;
    func_ov013_02158044();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        func_ov013_02157d38();
        t = func_0200399c();
        if (t != 0) {
            t = data_0214affc & 8;
            if (t != 0) {
                r5 = 0;
            }
        }
        func_02003f40(t);
        tmp = (Unk1 *) (((Obj *) data_ov013_021583c0)->unk_398);
        func_02080858(*(s32 *) (u8 *) tmp, tmp->unk_10);
        func_020072e0((void *) ((Obj *) data_ov013_021583c0)->unk_398, 0, 0);
        func_02003e88();
    } while (r5 != 0);
    func_02003c8c(0x3C);
    func_02003a3c(func_ov013_02157d38, func_ov013_02157cf0);
    func_020c3cd4();
    func_0200420c();
    func_02006830();
    func_020c21d8();
    data_ov013_021583c0 = NULL;
    return 0;
}
