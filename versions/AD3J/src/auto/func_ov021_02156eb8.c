/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov024_0215c32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_ov021_02157380;
extern s16 data_ov021_02157384;
extern s16 data_ov021_02157388;
extern s32 data_ov021_02157390;
extern char data_ov021_02157320[];
extern char data_ov021_02157338[];
extern char data_ov021_02157348[];
extern char data_ov021_02157360[];

void func_020845d4(void);
void func_02084650(void);
void func_0208221c(void);
void func_020822d8(void);
void func_02082248(void);
char *func_020823f0(void);
void func_0208e534(char *, char *, ...);

void func_ov021_02156eb8(u32 mode) {
    char *buf;

    data_ov021_02157388 = mode;
    switch (mode) {
        case 0:
            func_020845d4();
            break;
        case 1:
            func_02084650();
            break;
        case 2:
            func_0208221c();
            break;
        case 3:
            buf = func_020823f0();
            data_ov021_02157380++;
            func_0208e534(buf, data_ov021_02157320, data_ov021_02157380);
            func_0208e534(buf + 0x77f6, data_ov021_02157338, data_ov021_02157380);
            func_020822d8();
            data_ov021_02157384 = 0x708;
            break;
        case 4:
            data_ov021_02157390 = 0;
            break;
        case 5:
            break;
        case 6:
            data_ov021_02157384 = 1;
            break;
        case 7:
            func_0208221c();
            break;
        case 8:
            func_0208221c();
            break;
        case 9:
            buf = func_020823f0();
            data_ov021_02157380++;
            func_0208e534(buf, data_ov021_02157348, data_ov021_02157380);
            func_0208e534(buf + 0x77f6, data_ov021_02157360, data_ov021_02157380);
            func_02082248();
            break;
        case 10:
            data_ov021_02157384 = 1;
            break;
        case 11:
            func_0208221c();
            break;
    }
}
