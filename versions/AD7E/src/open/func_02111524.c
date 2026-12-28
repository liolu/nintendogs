#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;
s32 func_02109474(void);
s32 func_0210946c(void);
void func_020cc9b4(void *);
void func_ov004_0215c474(void);
void func_02111524(Obj *arg0) {
    switch (arg0->unk_90) {
        case 1:
            arg0->unk_bc = arg0->unk_bc - func_02109474();
            if (arg0->unk_bc >= -func_0210946c()) {
                return;
            }
            func_020cc9b4(data_0215b894);
            func_ov004_0215c474();
            return;
        case 2:
            return;
    }
}
