/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10];
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x3a0];
    u8 *unk_398;
} Obj;

void func_ov014_0215f350(void);
void func_02086f2c(s16);
void func_02087270(void);
void func_ov014_0215f018(void);
u16 func_02086b44(void);
void func_020870e8(u16);
void func_0208a488(void *, s32, s32);
void func_02087030(void);
void func_02086e34(s16);
void func_02086be4(void (*)(void), void *);
void func_0208eb6c(void);
void func_020873b4(void);
void func_020899d8(void);
void func_0208ce94(void);
void func_0207b9cc(s32, s32);
extern void func_ov014_0215efd0(void);

s32 func_ov014_0215ef00(void) {
    s32 r5;
    u16 t;
    Unk1 *tmp;

    r5 = 1;
    func_ov014_0215f350();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        func_ov014_0215f018();
        t = func_02086b44();
        if (t != 0) {
            t = data_0215ae48 & 8;
            if (t != 0) {
                r5 = 0;
            }
        }
        func_020870e8(t);
        tmp = (Unk1 *) (((Obj *) data_ov014_0215f6c0)->unk_398);
        func_0207b9cc(*(s32 *) (u8 *) tmp, tmp->unk_10);
        func_0208a488((void *) ((Obj *) data_ov014_0215f6c0)->unk_398, 0, 0);
        func_02087030();
    } while (r5 != 0);
    func_02086e34(0x3C);
    func_02086be4(func_ov014_0215f018, func_ov014_0215efd0);
    func_0208eb6c();
    func_020873b4();
    func_020899d8();
    func_0208ce94();
    data_ov014_0215f6c0 = NULL;
    return 0;
}
