/* compiler: 1.2/base */
/* func_ov007_0215e4a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern char data_ov007_0215e670[];
extern char data_ov007_0215e684[];
extern char data_ov007_0215e694[];
extern char data_ov007_0215e698[];
extern char data_ov007_0215e69c[];
extern char data_ov007_0215e6a0[];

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

u8 func_ov007_0215c3bc(u8 line) {
    s32 a;
    s32 b;
    s32 i;
    s32 j;

    if (func_0206ff0c(0x438, func_0206ffd0(((Work *) data_ov007_0215e81c)->lang), &a, &b)) {
        func_02005e68(1, line, data_ov007_0215e670, a, b);
        line++;
    }
    func_02005e68(1, line, data_ov007_0215e684);
    line++;
    for (i = 0; i < 16; i++) {
        if (((Work *) data_ov007_0215e81c)->names[i] != NULL) {
            func_02005e68(1, line, data_ov007_0215e694, i);
            for (j = 0; j < 10; j++) {
                func_02005e68(j + 5, line, data_ov007_0215e698, ((Work *) data_ov007_0215e81c)->names[i][j]);
            }
            func_02005e68(15, line, data_ov007_0215e69c);
            for (j = 0; j < 10; j++) {
                s32 len = ((Work *) data_ov007_0215e81c)->ents[func_0206ffd0(((Work *) data_ov007_0215e81c)->lang)]->len;
                func_02005e68(j + 18, line, data_ov007_0215e6a0, *(len + (((Work *) data_ov007_0215e81c)->names[i] + j) - 10));
            }
            line++;
        }
    }
    return line;
}
