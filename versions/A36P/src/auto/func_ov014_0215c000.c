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

void func_ov014_0215c450(void);
void func_02003df8(s16);
void func_0200413c(void);
void func_ov014_0215c118(void);
u16 func_02003a10(void);
void func_02003fb4(u16);
void func_02007354(void *, s32, s32);
void func_02003efc(void);
void func_02003d00(s16);
void func_02003ab0(void (*)(void), void *);
void func_0208e36c(void);
void func_02004280(void);
void func_020068a4(void);
void func_0208c564(void);
void func_0208010c(s32, s32);
extern void func_ov014_0215c0d0(void);

s32 func_ov014_0215c000(void) {
    s32 r5;
    u16 t;
    Unk1 *tmp;

    r5 = 1;
    func_ov014_0215c450();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        func_ov014_0215c118();
        t = func_02003a10();
        if (t != 0) {
            t = data_0214efdc & 8;
            if (t != 0) {
                r5 = 0;
            }
        }
        func_02003fb4(t);
        tmp = (Unk1 *) (((Obj *) data_ov014_0215c7c0)->unk_398);
        func_0208010c(*(s32 *) (u8 *) tmp, tmp->unk_10);
        func_02007354((void *) ((Obj *) data_ov014_0215c7c0)->unk_398, 0, 0);
        func_02003efc();
    } while (r5 != 0);
    func_02003d00(0x3C);
    func_02003ab0(func_ov014_0215c118, func_ov014_0215c0d0);
    func_0208e36c();
    func_02004280();
    func_020068a4();
    func_0208c564();
    data_ov014_0215c7c0 = NULL;
    return 0;
}
