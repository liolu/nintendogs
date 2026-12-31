/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020b3150 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Unk2;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x36];
    s32 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
} Obj;

extern u8 *data_02156a18;
extern s16 data_021569c8[];
extern u8 *data_021554b0;
extern void func_020d5e3c(u8 *obj);
extern void func_021071f8(int a, int b, int c, int d, int e);
extern void func_021061e4(int a, int b, int c);
extern void func_02104f54(void);
extern void func_021052d8(int a, int b, int c, int d);
extern void func_02104f34(void);
extern void func_021071cc(void);
extern BOOL func_02086e38(void);
extern void func_02085eec(void);

void func_020d5bfc(Obj *obj) {
    s32 st = obj->unk_04;

    switch (st) {
        case 0:
            obj->unk_04 = 0x900;
            obj->unk_06 = 0;
            return;
        case 0x900:
            func_020d5e3c((u8 *) obj);
            return;
        case 0x901:
            if (((Unk1 *) data_02156a18)->unk_a4 != 0) {
                obj->unk_04 = 0x903;
                func_021071f8(0, 0x4b0, 0, 0, 0);
            }
            return;
        case 0x902:
            if (((Unk1 *) data_02156a18)->unk_a4 != 0) {
                obj->unk_04 = 0x904;
                obj->unk_06 = 0;
                obj->unk_18 = 9;
            }
            return;
        case 0x903:
            if (((Unk1 *) data_02156a18)->unk_6c == 2) {
                func_021061e4(0, 0, 0);
                func_021061e4(1, ((Unk2 *) data_021554b0)->unk_0e, 0);
                func_021061e4(6, 0, 0);
                func_02104f54();
                func_021052d8(0, 0, 0, 1);
                func_021052d8(1, ((Unk2 *) data_021554b0)->unk_0e, 0, 1);
                func_021052d8(6, 0, 0, 1);
                func_02104f34();
                obj->unk_04 = 0x904;
                obj->unk_06 = 0;
                obj->unk_18 = 12;
                func_021071cc();
            }
            return;
        case 0x904:
            obj->unk_06 = (s16) obj->unk_06 + 1;
            if (!func_02086e38() && (s16) obj->unk_06 < 180) {
                return;
            }
            obj->unk_04 = 1;
            obj->unk_0c = 1;
            if (data_021569c8[1] == 0) {
                return;
            }
            func_02085eec();
            return;
    }
}
