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

extern s32 func_02002ed0(void);
extern s32 func_02002ec8(s32);
extern u8 *func_02006934(s32, u16 *);
extern void func_02006930(s32, s32);
extern void func_02006770(s32, s32);
extern s32 *func_02003928(s32, s32);
extern void func_020acf6c(s32, s32, s32);
extern void func_02005e88(void *);
extern s32 func_020056ac(s32, void *);
extern void func_0200567c(s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_02004358(s32);
extern void func_020b4e80(s32);
extern void func_020b5e68(void);
extern void func_020b4cd0(void *);
extern s32 func_020b4c38(s32, void *);
extern u8 *func_020b6180(void);
extern void func_020685f8(void *, void *, void *);
extern void func_02006aa0(void *, void *);
extern void func_02005970(void);
extern void func_02006910(void);
extern void func_02006848(void);
extern void func_020067a4(void);

void func_ov025_0215c390(void) {
    u16 a10[2];
    u8 b14[0x28];
    u8 c3c[0x10];
    s32 r4;
    s32 r5;
    s32 t;
    s32 t3;

    r4     = func_02002ec8(func_02002ed0());
    a10[0] = 0xFF;
    a10[1] = 0;
    func_02006934(r4, a10);
    func_02006930(r4, 4);
    func_02006770(1, (s32) func_02006910);
    func_02006770(2, (s32) func_02006848);
    func_02006770(3, (s32) func_020067a4);
    data_ov025_0215c5b4 = (s32 *) func_02003928(r4, 0x74F8);
    t                   = (s32) func_02003928(r4, 0x74F8);
    data_ov025_0215c5ac = (s32 *) t;
    func_020acf6c(r4, t, 0x74F8);
    func_02005e88(b14);
    ((Obj *) b14)->unk_02 = 1;
    ((Obj *) b14)->unk_06 = 1;
    ((Obj *) b14)->unk_0a = 1;
    ((Obj *) b14)->unk_08 = 0;
    ((Obj *) b14)->unk_0e = 8;
    ((Obj *) b14)->unk_16 = 7;
    ((Obj *) b14)->unk_18 = 0x10;
    ((Obj *) b14)->unk_10 = 0x40;
    r5                    = func_020056ac(r4, b14);
    func_0200567c(r5 + 0x2C, 1, 0, 0, 1, 5, 1, 0);
    t3                  = (s32) func_02003928(r4, 4);
    *(s32 *) t3         = 0;
    data_ov025_0215c5b0 = (s32 *) t3;
    func_02004358(r5);
    func_020b4e80(r4);
    func_020b5e68();
    func_020b4cd0(c3c);
    r4 = func_020b4c38(r4, c3c);
    r5 = (s32) func_020b6180();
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
    func_020685f8((void *) (r5 + 0x3C), (void *) (r5 + 0x30), (void *) (r5 + 0x48));
    func_02006aa0((void *) (r5 + 0x48), (void *) (r5 + 0x48));
    *data_ov025_0215c5b0 = r4;
    func_02005970();
}
