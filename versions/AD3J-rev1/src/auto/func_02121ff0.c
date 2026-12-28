/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2a];
    s32 unk_bc;
} Obj;

M2C_UNK func_01ffda04(M2C_UNK);
M2C_UNK func_020343a4(M2C_UNK);
void func_020ee6f8(M2C_UNK, M2C_UNK);
void func_02108738(M2C_UNK);
s32 func_0210fd20(void *, M2C_UNK);
M2C_UNK func_02111d24(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_020e16f4(void);
M2C_UNK func_020e16fc(void);
void func_02097610(void *);
void func_ov003_02158234(void);

extern void *data_02153720;
extern void *data_02153734;

void func_02121ff0(Obj *arg0) {
    u8 sp0[12];
    s16 temp_r1;
    s32 temp_r5;

    temp_r1 = arg0->unk_90;
    switch (temp_r1) {                              /* irregular */
        case 2:
            return;
        case 1:
            temp_r5      = func_01ffda04((s32) ((Unk1 *) data_02153734)->unk_02);
            arg0->unk_bc = (s32) (arg0->unk_bc - func_020e16fc());
            if ((temp_r5 != 0) && (func_020343a4(temp_r5) != 0) &&
                (func_02111d24(temp_r5, (s32) arg0 + 0xBC, 0x5EC, (s32) sp0) != 0)) {
                func_0210fd20((void *) (s32) arg0, (s32) ((Unk1 *) data_02153734)->unk_02);
                func_020ee6f8(0, 0x96);
                return;
            }
            if ((s32) arg0->unk_bc >= (s32) (0 - func_020e16f4())) {
                return;
            }
            func_02097610(data_02153720);
            func_ov003_02158234();
            return;
        case 4:
            func_02108738((s32) arg0);
            return;
    }
}
