/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
} Tex;

extern s32 data_02156760;
extern u8 data_02156768;
extern s32 data_02156784;
extern s32 data_02156788;
extern u8 data_0215678c[];
extern s32 data_021567ac;
extern s32 data_021567b0;
extern s32 data_021567dc;
extern s32 data_021567e4[3];
extern s32 data_021567fc[3];
extern Tex data_02156824[3];
extern Tex data_021569bc[3];
extern u8 data_027c07e4[];

extern void func_020712b4(u8 *p);
extern s32 func_0207dc0c(s32 heap, u32 size, s32 align);
extern void func_0208b12c(u8 *p, s32 n);
extern void func_0208b694(s32 n);
extern void func_0208b698(Tex *p);
extern void func_0208b760(s32 *p);
extern s32 func_0208b770(s32 *p, u32 n);
extern void func_0208b804(void);
extern void func_0208e134(s32 p, s32 size);
extern void func_020904c8(void);

void func_0208d98c(void) {
    u32 i;

    func_0208b804();
    data_02156788 = func_0207dc0c(data_02156760, 0xbb8c, 4);
    data_021567dc = data_02156788 + 12;
    func_020712b4(data_0215678c);
    for (i = 0; i < 3; i++) {
        func_0208b760(&data_021567e4[i]);
        func_0208b770(&data_021567e4[i], 20);
        data_021567fc[i] = data_021567e4[i];
    }
    data_021567ac = func_0207dc0c(data_02156760, 0x2000, 32);
    func_0208e134(data_021567ac, 0x2000);
    data_02156784 = data_021567dc;
    data_02156768 = 0;
    data_021567b0 = 1;
    for (i = 0; i < 3; i++) {
        func_0208b698(&data_021569bc[i]);
        func_0208b698(&data_02156824[i]);
    }
    func_0208b694(2);
    func_0208b12c(data_027c07e4, 32);
    func_020904c8();
}
