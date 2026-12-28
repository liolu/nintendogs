#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10a];
    u16 unk_10a;
} Obj;
s32 func_0207038c(s32);
s32 func_020702c8(s32, s32, s32, s32);
s32 func_02064d08(M2C_UNK, void *);
s32 func_0208134c();
M2C_UNK func_02081360(s32);
s32 func_02064838(void);
s32 func_020d6eb4(s32, s32);
s32 func_020d6d38(s32, s32);
s32 func_020d6cd4(s32, s32);
s32 func_020d6c74(s32, s32);
s32 func_020d6e0c(s32);
s32 func_020d7570(void);
s32 func_020d7544(void);
s32 func_020d749c(void);
s32 func_020d6be8(void);
void func_020d60a0(u16 arg0);
u16 func_020d629c(u16 arg0);
s32 func_020d6fbc(void);
u16 func_020d61f4(void);
s32 func_020d67d0(s32 arg0, s32 arg1);
s32 func_020d6bc4(s32 arg0, s32 arg1);
void func_020d7338(s32 arg0);
void func_020d7470(void);
u8 func_020d7654(u8 arg0) {
    s32 i;
    u8 count;
    s32 j;
    s32 out[2];

    count = arg0;
    if (func_020702c8(0x438, func_0207038c(((Obj *) data_0215ac20)->unk_10a), (s32) &out[0], (s32) &out[1]) != 0) {
        count++;
    }
    count += 2;
    for (i = 0; i < 0x10; i++) {
        if (((s32 *) data_0215ac20)[i + 0x10] != 0) {
            for (j = 0; j < 0xA; j++) {
                func_0207038c(((Obj *) data_0215ac20)->unk_10a);
            }
            count++;
        }
    }
    return count;
}
