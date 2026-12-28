/* compiler: 1.2/base */
/* func_ov007_0215e4a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern char data_ov007_0215e650[];
extern char data_ov007_0215e664[];
extern char data_ov007_0215e674[];
extern char data_ov007_0215e678[];
extern char data_ov007_0215e67c[];
extern char data_ov007_0215e680[];

typedef struct {
    u8 unk_00[4];
    s32 len;            /* 0x04 */
} Ent;

typedef struct {
    u8 unk_00[0x40];
    u8 *names[16];      /* 0x40 */
    Ent *ents[34];      /* 0x80 */
    u8 unk_108[2];
    u16 lang;           /* 0x10a */
} Work;

extern s32 func_0206ffd0(u16 v);
extern BOOL func_0206ff0c(s32 id, s32 lang, s32 *a, s32 *b);
extern void func_02005e68(u8 x, u8 y, const char *fmt, ...);

u8 func_ov007_0215c39c(u8 line) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;

    if (func_0206ff0c(0x438, func_0206ffd0(((Work *) data_ov007_0215e7fc)->lang), &a, &b)) {
        func_02005e68(1, line, data_ov007_0215e650, a, b);
        line++;
    }
    func_02005e68(1, line, data_ov007_0215e664);
    line++;
    for (i = 0; i < 16; i++) {
        if (((Work *) data_ov007_0215e7fc)->names[i] != NULL) {
            func_02005e68(1, line, data_ov007_0215e674, i);
            for (j = 0; j < 10; j++) {
                func_02005e68(j + 5, line, data_ov007_0215e678, ((Work *) data_ov007_0215e7fc)->names[i][j]);
            }
            func_02005e68(15, line, data_ov007_0215e67c);
            for (j = 0; j < 10; j++) {
                s32 len = ((Work *) data_ov007_0215e7fc)->ents[func_0206ffd0(((Work *) data_ov007_0215e7fc)->lang)]->len;
                func_02005e68(j + 18, line, data_ov007_0215e680, *(len + (((Work *) data_ov007_0215e7fc)->names[i] + j) - 10));
            }
            line++;
        }
    }
    return line;
}
