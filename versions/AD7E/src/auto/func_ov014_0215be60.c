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

void func_ov014_0215c2b0(void);
void func_02003e68(s16);
void func_020041ac(void);
void func_ov014_0215bf78(void);
u16 func_02003a80(void);
void func_02004024(u16);
void func_020073c4(void *, s32, s32);
void func_02003f6c(void);
void func_02003d70(s16);
void func_02003b20(void (*)(void), void *);
void func_020b4e54(void);
void func_020042f0(void);
void func_02006914(void);
void func_020b3040(void);
void func_0208096c(s32, s32);
extern void func_ov014_0215bf30(void);

s32 func_ov014_0215be60(void) {
    s32 r5;
    u16 t;
    Unk1 *tmp;

    r5 = 1;
    func_ov014_0215c2b0();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        func_ov014_0215bf78();
        t = func_02003a80();
        if (t != 0) {
            t = data_0214f700 & 8;
            if (t != 0) {
                r5 = 0;
            }
        }
        func_02004024(t);
        tmp = (Unk1 *) (((Obj *) data_ov014_0215c620)->unk_398);
        func_0208096c(*(s32 *) (u8 *) tmp, tmp->unk_10);
        func_020073c4((void *) ((Obj *) data_ov014_0215c620)->unk_398, 0, 0);
        func_02003f6c();
    } while (r5 != 0);
    func_02003d70(0x3C);
    func_02003b20(func_ov014_0215bf78, func_ov014_0215bf30);
    func_020b4e54();
    func_020042f0();
    func_02006914();
    func_020b3040();
    data_ov014_0215c620 = NULL;
    return 0;
}
