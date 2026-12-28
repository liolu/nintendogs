/* compiler: 1.2/base */
/* func_ov007_02160814 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern char data_ov007_021609c0[];
extern char data_ov007_021609d4[];
extern char data_ov007_021609e4[];
extern char data_ov007_021609e8[];
extern char data_ov007_021609ec[];
extern char data_ov007_021609f0[];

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

extern s32 func_020703b8(u16 v);
extern BOOL func_020702f4(s32 id, s32 lang, s32 *a, s32 *b);
extern void func_02005e78(u8 x, u8 y, const char *fmt, ...);

u8 func_ov007_0215e304(u8 line) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;

    if (func_020702f4(0x438, func_020703b8(((Work *) data_ov007_02160bfc)->lang), &a, &b)) {
        func_02005e78(1, line, data_ov007_021609c0, a, b);
        line++;
    }
    func_02005e78(1, line, data_ov007_021609d4);
    line++;
    for (i = 0; i < 16; i++) {
        if (((Work *) data_ov007_02160bfc)->names[i] != NULL) {
            func_02005e78(1, line, data_ov007_021609e4, i);
            for (j = 0; j < 10; j++) {
                func_02005e78(j + 5, line, data_ov007_021609e8, ((Work *) data_ov007_02160bfc)->names[i][j]);
            }
            func_02005e78(15, line, data_ov007_021609ec);
            for (j = 0; j < 10; j++) {
                s32 len = ((Work *) data_ov007_02160bfc)->ents[func_020703b8(((Work *) data_ov007_02160bfc)->lang)]->len;
                func_02005e78(j + 18, line, data_ov007_021609f0, *(len + (((Work *) data_ov007_02160bfc)->names[i] + j) - 10));
            }
            line++;
        }
    }
    return line;
}
