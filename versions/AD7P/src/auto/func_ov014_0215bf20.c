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

void func_ov014_0215c370(void);
void func_02003e68(s16);
void func_020041ac(void);
void func_ov014_0215c038(void);
u16 func_02003a80(void);
void func_02004024(u16);
void func_020073c4(void *, s32, s32);
void func_02003f6c(void);
void func_02003d70(s16);
void func_02003b20(void (*)(void), void *);
void func_0208e2c0(void);
void func_020042f0(void);
void func_02006914(void);
void func_0208c4b8(void);
void func_0208096c(s32, s32);
extern void func_ov014_0215bff0(void);

s32 func_ov014_0215bf20(void) {
    s32 r5;
    u16 t;
    Unk1 *tmp;

    r5 = 1;
    func_ov014_0215c370();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_ov014_0215c038();
        t = func_02003a80();
        if (t != 0) {
            t = data_0214f800 & 8;
            if (t != 0) {
                r5 = 0;
            }
        }
        func_02004024(t);
        tmp = (Unk1 *) (((Obj *) data_ov014_0215c6e0)->unk_398);
        func_0208096c(*(s32 *) (u8 *) tmp, tmp->unk_10);
        func_020073c4((void *) ((Obj *) data_ov014_0215c6e0)->unk_398, 0, 0);
        func_02003f6c();
    } while (r5 != 0);
    func_02003d70(0x3C);
    func_02003b20(func_ov014_0215c038, func_ov014_0215bff0);
    func_0208e2c0();
    func_020042f0();
    func_02006914();
    func_0208c4b8();
    data_ov014_0215c6e0 = NULL;
    return 0;
}
