#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
extern void *data_02156ec0;
s32 func_0206ffd0(s32);
s32 func_0206ff0c(s32, s32, s32, s32);
s32 func_020648b8(M2C_UNK, void *);
s32 func_02080c28();
M2C_UNK func_02080c3c(s32);
s32 func_020643e8(void);
s32 func_020c0720(s32, s32);
s32 func_020c05a4(s32, s32);
s32 func_020c0548(s32, s32);
s32 func_020c04f0(s32, s32);
s32 func_020c0678(s32);
s32 func_020c0ddc(void);
s32 func_020c0db0(void);
s32 func_020c0d08(void);
s32 func_020c046c(void);
void func_020bf9a8(u16 arg0);
u16 func_020bfba4(u16 arg0);
s32 func_020c0828(void);
u16 func_020bfafc(void);
s32 func_020c0088(s32 arg0, s32 arg1);
s32 func_020c0448(s32 arg0, s32 arg1);
void func_020c0ba4(s32 arg0);
void func_020c0cdc(void);
u8 func_020c0ec0(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_0206ff0c(0x438, func_0206ffd0(((Obj *) data_02156ec0)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_02156ec0)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_0206ffd0(((Obj *) data_02156ec0)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
