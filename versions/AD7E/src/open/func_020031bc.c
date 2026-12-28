#include "m2c.h"

typedef struct {
    s32 unk_00;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_08;
} Obj;
extern u8 data_0214ee60;
extern u8 data_0215638c;
extern u8 data_0213ec1c;
void func_020809b8(void);
u64 func_0208109c(void);
void func_0207faa0(s32, s32);
void func_02080fd4(void (*)(void), s32);
void func_02080900(void);
void func_020811d4(void);
void func_02081270(void);
void func_02068afc(void);
void func_02068cb0(void);
void func_02068c08(void);
void func_0207f4b8(s32, void (*)(void));
void func_0207f328(s32);
void func_02081338(s32, s32);
void func_02068c50(s32);
void func_02068c80(s32);
void func_02002d38(void);
void func_020027d4(s32);
void func_020027bc(s32);
void func_0206dee0(void);
void func_02088b04(s32);
void func_02088b60(s32);
void func_020066f8(void);
void func_020032d0(void);
void func_020034fc(void);
void func_02003478(void);
void func_020031bc(void) {
    u64 now;
    s32 cur;
    s32 old;
    u8 *p = &data_0214ee60;

    func_020809b8();
    now              = func_0208109c();
    *(u64 *) (p + 4) = now;
    cur              = ((Obj *) &data_0215638c)->unk_08;
    *(s32 *) p       = cur;
    func_0207faa0(cur, 0x100);
    func_02080fd4(func_020032d0, 0);
    func_02080900();
    func_020811d4();
    func_02081270();
    func_02068afc();
    ((Unk1 *) &data_0213ec1c)->unk_00 = 3;
    func_02068cb0();
    func_02068c08();
    *(volatile u32 *) 0x4001000 &= ~0x10000u;
    func_0207f4b8(1, func_020034fc);
    func_0207f4b8(2, func_02003478);
    func_0207f328(1);
    func_0207f328(2);
    old                         = *(volatile u16 *) 0x4000208;
    *(volatile u16 *) 0x4000208 = 1;
    func_02081338(1, old);
    func_02068c50(1);
    func_02068c80(1);
    func_02002d38();
    func_020027d4(1);
    func_020027bc(2);
    func_0206dee0();
    func_02088b04(-1);
    func_02088b60(-1);
    func_020066f8();
}
