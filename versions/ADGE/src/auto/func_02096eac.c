/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
} Tex;

extern s32 data_021545e0;
extern u8 data_021545e8;
extern s32 data_02154604;
extern s32 data_02154608;
extern u8 data_0215460c[];
extern s32 data_0215462c;
extern s32 data_02154630;
extern s32 data_0215465c;
extern s32 data_02154664[3];
extern s32 data_0215467c[3];
extern Tex data_021546a4[3];
extern Tex data_0215483c[3];
extern u8 data_027c07e0[];

extern void func_02070efc(u8 *p);
extern s32 func_0207d6a4(s32 heap, u32 size, s32 align);
extern void func_0209464c(u8 *p, s32 n);
extern void func_02094bb4(s32 n);
extern void func_02094bb8(Tex *p);
extern void func_02094c80(s32 *p);
extern s32 func_02094c90(s32 *p, u32 n);
extern void func_02094d24(void);
extern void func_02097654(s32 p, s32 size);
extern void func_020999e8(void);

void func_02096eac(void) {
    u32 i;

    func_02094d24();
    data_02154608 = func_0207d6a4(data_021545e0, 0xbb8c, 4);
    data_0215465c = data_02154608 + 12;
    func_02070efc(data_0215460c);
    for (i = 0; i < 3; i++) {
        func_02094c80(&data_02154664[i]);
        func_02094c90(&data_02154664[i], 20);
        data_0215467c[i] = data_02154664[i];
    }
    data_0215462c = func_0207d6a4(data_021545e0, 0x2000, 32);
    func_02097654(data_0215462c, 0x2000);
    data_02154604 = data_0215465c;
    data_021545e8 = 0;
    data_02154630 = 1;
    for (i = 0; i < 3; i++) {
        func_02094bb8(&data_0215483c[i]);
        func_02094bb8(&data_021546a4[i]);
    }
    func_02094bb4(2);
    func_0209464c(data_027c07e0, 32);
    func_020999e8();
}
