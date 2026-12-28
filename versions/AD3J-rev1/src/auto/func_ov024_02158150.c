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

extern s32 func_02002dec(void);
extern s32 func_02002de4(s32);
extern u8 *func_02006850(s32, u16 *);
extern void func_0200684c(s32, s32);
extern void func_0200668c(s32, s32);
extern s32 *func_02003844(s32, s32);
extern void func_021214b4(s32, s32, s32);
extern void func_02005da4(void *);
extern s32 func_020055c8(s32, void *);
extern void func_02005598(s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_02004274(s32);
extern void func_020c3cfc(s32);
extern void func_020c4ce4(void);
extern void func_020c3b4c(void *);
extern s32 func_020c3ab4(s32, void *);
extern u8 *func_020c4ffc(void);
extern void func_02069634(void *, void *, void *);
extern void func_020069bc(void *, void *);
extern void func_0200588c(void);
extern void func_0200682c(void);
extern void func_02006764(void);
extern void func_020066c0(void);

void func_ov024_02158150(void) {
    u16 a10[2];
    u8 b14[0x28];
    u8 c3c[0x10];
    s32 r4;
    s32 r5;
    s32 t;
    s32 t3;

    r4     = func_02002de4(func_02002dec());
    a10[0] = 0xFF;
    a10[1] = 0;
    func_02006850(r4, a10);
    func_0200684c(r4, 4);
    func_0200668c(1, (s32) func_0200682c);
    func_0200668c(2, (s32) func_02006764);
    func_0200668c(3, (s32) func_020066c0);
    data_ov024_02158374 = (s32 *) func_02003844(r4, 0x74F8);
    t                   = (s32) func_02003844(r4, 0x74F8);
    data_ov024_0215836c = (s32 *) t;
    func_021214b4(r4, t, 0x74F8);
    func_02005da4(b14);
    ((Obj *) b14)->unk_02 = 1;
    ((Obj *) b14)->unk_06 = 1;
    ((Obj *) b14)->unk_0a = 1;
    ((Obj *) b14)->unk_08 = 0;
    ((Obj *) b14)->unk_0e = 8;
    ((Obj *) b14)->unk_16 = 7;
    ((Obj *) b14)->unk_18 = 0x10;
    ((Obj *) b14)->unk_10 = 0x40;
    r5                    = func_020055c8(r4, b14);
    func_02005598(r5 + 0x2C, 1, 0, 0, 1, 5, 1, 0);
    t3                  = (s32) func_02003844(r4, 4);
    *(s32 *) t3         = 0;
    data_ov024_02158370 = (s32 *) t3;
    func_02004274(r5);
    func_020c3cfc(r4);
    func_020c4ce4();
    func_020c3b4c(c3c);
    r4 = func_020c3ab4(r4, c3c);
    r5 = (s32) func_020c4ffc();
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
    func_02069634((void *) (r5 + 0x3C), (void *) (r5 + 0x30), (void *) (r5 + 0x48));
    func_020069bc((void *) (r5 + 0x48), (void *) (r5 + 0x48));
    *data_ov024_02158370 = r4;
    func_0200588c();
}
