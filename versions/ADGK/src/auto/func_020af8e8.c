/* compiler: 1.2/base */
/* func_020c5c20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xce];
    u16 unk_100;
} Unk1;

typedef struct {
    u8 unk_00[0x8c0];
    s32 unk_8bc;
    s32 unk_8c0;
} Obj;

extern void func_020ae984(void *obj, int v);
extern void func_020ae8b8(void *obj, int v);
extern void func_02109f60(void);
extern int func_020ac7a0(void);
extern void func_020fedfc(int v);
extern void func_02098ce8(int a, int b, int c, int d, int e);
extern BOOL func_0208e5c4(void);

void func_020af8e8(Unk1 *obj) {
    u8 *st;
    s32 state;
    s32 mode;

    st = data_0215ec98;
    st += 0x4000;
    state = ((Obj *) st)->unk_8bc;
    if (state == 1) {
        func_020ae984((u8 *) obj, 2);
        func_020ae8b8((u8 *) obj, 0);
        func_02109f60();
        return;
    }
    mode = ((Obj *) st)->unk_8c0;
    switch (mode) {
        case 0:
            goto done;
        case 1:
            if (func_020ac7a0() != 0) {
                obj->unk_2e  = 2;
                obj->unk_30  = 0;
                obj->unk_100 = 10;
                func_020fedfc(1);
                return;
            }
            obj->unk_2a = 1;
            func_02098ce8(0, 0x44e, 0, 0, 0);
            return;
        case 2:
            func_020ae984((u8 *) obj, 12);
            func_020ae8b8((u8 *) obj, 0);
            return;
        case 3:
            func_020ae984((u8 *) obj, 7);
            func_020ae8b8((u8 *) obj, 0);
            return;
        case 4:
            if (!func_0208e5c4()) {
                obj->unk_2a = 1;
                func_02098ce8(2, 0xc81, 0, 0, 0);
                return;
            }
            if (func_020ac7a0() == 0) {
                obj->unk_2a = 1;
                func_02098ce8(0, 0x44e, 0, 0, 0);
                return;
            }
            obj->unk_2e  = 2;
            obj->unk_30  = 0;
            obj->unk_100 = 6;
            func_020fedfc(1);
            return;
        case 5:
            if (func_020ac7a0() != 0) {
                func_020ae984((u8 *) obj, 8);
                func_020ae8b8((u8 *) obj, 0);
                return;
            }
            break;
        default:
            goto done;
    }
    obj->unk_2a = 1;
    func_02098ce8(0, 0x44e, 0, 0, 0);
done:
}
