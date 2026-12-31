/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x88];
} Tex;

extern s32 data_02153900;
extern u8 data_02153908;
extern s32 data_02153924;
extern s32 data_02153928;
extern u8 data_0215392c[];
extern s32 data_0215394c;
extern s32 data_02153950;
extern s32 data_0215397c;
extern s32 data_02153984[3];
extern s32 data_0215399c[3];
extern Tex data_021539c4[3];
extern Tex data_02153b5c[3];
extern u8 data_027c0b30[];

extern void func_020705a8(u8 *p);
extern s32 func_0207ce40(s32 heap, u32 size, s32 align);
extern void func_020ba634(u8 *p, s32 n);
extern void func_020bab9c(s32 n);
extern void func_020babac(Tex *p);
extern void func_020bac74(s32 *p);
extern s32 func_020bac84(s32 *p, u32 n);
extern void func_020bad18(void);
extern void func_020bd68c(s32 p, s32 size);
extern void func_020bfa20(void);

void func_020bcee4(void) {
    u32 i;

    func_020bad18();
    data_02153928 = func_0207ce40(data_02153900, 0xbb8c, 4);
    data_0215397c = data_02153928 + 12;
    func_020705a8(data_0215392c);
    for (i = 0; i < 3; i++) {
        func_020bac74(&data_02153984[i]);
        func_020bac84(&data_02153984[i], 20);
        data_0215399c[i] = data_02153984[i];
    }
    data_0215394c = func_0207ce40(data_02153900, 0x2000, 32);
    func_020bd68c(data_0215394c, 0x2000);
    data_02153924 = data_0215397c;
    data_02153908 = 0;
    data_02153950 = 1;
    for (i = 0; i < 3; i++) {
        func_020babac(&data_02153b5c[i]);
        func_020babac(&data_021539c4[i]);
    }
    func_020bab9c(2);
    func_020ba634(data_027c0b30, 32);
    func_020bfa20();
}
