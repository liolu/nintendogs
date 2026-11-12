/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_ov007_0215bf30;
extern u8 *data_ov007_0215bf24;
void func_0206ed18(void);
void func_ov007_02159694(void *a);
void func_ov007_021596a8(void *a);
void func_ov007_021596bc(void *a);
void func_ov007_021596d0(void *a);
void func_ov007_02159a28(void);
void func_ov007_0215a5dc(s32 a, s32 b, s32 c);
extern void func_ov007_0215a2b4(void);
extern void func_ov007_0215a270(void);
extern void func_ov007_0215a254(void);

void func_ov007_0215a950(void) {
    s32 i;

    func_0206ed18();
    for (i = 0; i < 16; i++) {
        (&data_ov007_0215bf30)[i] = 0;
    }
    *(s32 *) (data_ov007_0215bf24 + 0x10C) = 0;
    *(s32 *) (data_ov007_0215bf24 + 0x110) = 0;
    *(s32 *) (data_ov007_0215bf24 + 0x124) = 0;
    *(s32 *) (data_ov007_0215bf24 + 0x128) = 0;
    func_ov007_021596bc((void *) func_ov007_0215a2b4);
    func_ov007_021596d0((void *) func_ov007_0215a5dc);
    func_ov007_021596a8((void *) func_ov007_0215a270);
    func_ov007_02159694((void *) func_ov007_0215a254);
    *(u16 *) (data_ov007_0215bf24 + 0x12C) = 0;
    func_ov007_02159a28();
}
