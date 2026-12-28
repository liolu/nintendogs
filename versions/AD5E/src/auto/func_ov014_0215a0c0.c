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

void func_ov014_0215a4e4(void);
void func_02003de8(s16);
void func_0200412c(void);
void func_ov014_0215a1d8(void);
u16 func_02003a00(void);
void func_02003fa4(u16);
void func_02007344(void *, s32, s32);
void func_02003eec(void);
void func_02003cf0(s16);
void func_02003aa0(void (*)(void), void *);
void func_020c92d8(void);
void func_02004270(void);
void func_02006894(void);
void func_020c7740(void);
void func_0208022c(s32, s32);
extern void func_ov014_0215a190(void);

s32 func_ov014_0215a0c0(void) {
    s32 r5;
    u16 t;
    Unk1 *tmp;

    r5 = 1;
    func_ov014_0215a4e4();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        func_ov014_0215a1d8();
        t = func_02003a00();
        if (t != 0) {
            t = data_0214d61c & 8;
            if (t != 0) {
                r5 = 0;
            }
        }
        func_02003fa4(t);
        tmp = (Unk1 *) (((Obj *) data_ov014_0215a860)->unk_398);
        func_0208022c(*(s32 *) (u8 *) tmp, tmp->unk_10);
        func_02007344((void *) ((Obj *) data_ov014_0215a860)->unk_398, 0, 0);
        func_02003eec();
    } while (r5 != 0);
    func_02003cf0(0x3C);
    func_02003aa0(func_ov014_0215a1d8, func_ov014_0215a190);
    func_020c92d8();
    func_02004270();
    func_02006894();
    func_020c7740();
    data_ov014_0215a860 = NULL;
    return 0;
}
