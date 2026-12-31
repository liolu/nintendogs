/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
} Tex;

extern s32 data_02154600;
extern u8 data_02154608;
extern s32 data_02154624;
extern s32 data_02154628;
extern u8 data_0215462c[];
extern s32 data_0215464c;
extern s32 data_02154650;
extern s32 data_0215467c;
extern s32 data_02154684[3];
extern s32 data_0215469c[3];
extern Tex data_021546c4[3];
extern Tex data_0215485c[3];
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
    data_02154628 = func_0207d6a4(data_02154600, 0xbb8c, 4);
    data_0215467c = data_02154628 + 12;
    func_02070efc(data_0215462c);
    for (i = 0; i < 3; i++) {
        func_02094c80(&data_02154684[i]);
        func_02094c90(&data_02154684[i], 20);
        data_0215469c[i] = data_02154684[i];
    }
    data_0215464c = func_0207d6a4(data_02154600, 0x2000, 32);
    func_02097654(data_0215464c, 0x2000);
    data_02154624 = data_0215467c;
    data_02154608 = 0;
    data_02154650 = 1;
    for (i = 0; i < 3; i++) {
        func_02094bb8(&data_0215485c[i]);
        func_02094bb8(&data_021546c4[i]);
    }
    func_02094bb4(2);
    func_0209464c(data_027c07e0, 32);
    func_020999e8();
}
