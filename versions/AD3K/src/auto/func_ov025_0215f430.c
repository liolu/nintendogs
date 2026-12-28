/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk3;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x2];
    u16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u8 unk_0c[0x2];
    u16 unk_0e;
    u16 unk_10;
    u8 unk_12[0x4];
    u16 unk_16;
    u16 unk_18;
} Obj;

extern s32 func_02085f8c(void);
extern s32 func_02085f84(s32);
extern u8 *func_020899f8(s32, u16 *);
extern void func_020899f4(s32, s32);
extern void func_02089834(s32, s32);
extern s32 *func_020869ec(s32, s32);
extern void func_020d90d0(s32, s32, s32);
extern void func_02088f4c(void *);
extern s32 func_02088770(s32, void *);
extern void func_02088740(s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_0208741c(s32);
extern void func_0208eb98(s32);
extern void func_0208fb80(void);
extern void func_0208e9e8(void *);
extern s32 func_0208e950(s32, void *);
extern u8 *func_0208fe98(void);
extern void func_02063658(void *, void *, void *);
extern void func_02089b64(void *, void *);
extern void func_02088a34(void);
extern void func_020899d4(void);
extern void func_0208990c(void);
extern void func_02089868(void);

void func_ov025_0215f430(void) {
    u16 a10[2];
    u8 b14[0x28];
    u8 c3c[0x10];
    s32 r4;
    s32 r5;
    s32 t;
    s32 t3;

    r4     = func_02085f84(func_02085f8c());
    a10[0] = 0xFF;
    a10[1] = 0;
    func_020899f8(r4, a10);
    func_020899f4(r4, 4);
    func_02089834(1, (s32) func_020899d4);
    func_02089834(2, (s32) func_0208990c);
    func_02089834(3, (s32) func_02089868);
    data_ov025_0215f654 = (s32 *) func_020869ec(r4, 0x74F8);
    t                   = (s32) func_020869ec(r4, 0x74F8);
    data_ov025_0215f64c = (s32 *) t;
    func_020d90d0(r4, t, 0x74F8);
    func_02088f4c(b14);
    ((Obj *) b14)->unk_02 = 1;
    ((Obj *) b14)->unk_06 = 1;
    ((Obj *) b14)->unk_0a = 1;
    ((Obj *) b14)->unk_08 = 0;
    ((Obj *) b14)->unk_0e = 8;
    ((Obj *) b14)->unk_16 = 7;
    ((Obj *) b14)->unk_18 = 0x10;
    ((Obj *) b14)->unk_10 = 0x40;
    r5                    = func_02088770(r4, b14);
    func_02088740(r5 + 0x2C, 1, 0, 0, 1, 5, 1, 0);
    t3                  = (s32) func_020869ec(r4, 4);
    *(s32 *) t3         = 0;
    data_ov025_0215f650 = (s32 *) t3;
    func_0208741c(r5);
    func_0208eb98(r4);
    func_0208fb80();
    func_0208e9e8(c3c);
    r4 = func_0208e950(r4, c3c);
    r5 = (s32) func_0208fe98();
    {
        Unk1 *q           = (Unk1 *) ((u8 *) r5 + 0x3C);
        *(s32 *) (u8 *) q = 0;
        q->unk_04         = 0x400;
        q->unk_08         = 0;
    }
    {
        Unk3 *w               = (Unk3 *) ((u8 *) r5 + 0x30);
        ((Unk2 *) r5)->unk_30 = 0;
        w->unk_04             = 0x3000;
        w->unk_08             = 0x7000;
    }
    func_02063658((void *) (r5 + 0x3C), (void *) (r5 + 0x30), (void *) (r5 + 0x48));
    func_02089b64((void *) (r5 + 0x48), (void *) (r5 + 0x48));
    *data_ov025_0215f650 = r4;
    func_02088a34();
}
