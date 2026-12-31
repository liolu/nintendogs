/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021720a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x28];
    u8 unk_28;
} Unk2;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
} Unk1;

typedef struct {
    u8 pad_0[0x6c];
    u32 unk_6c;
} Obj;

typedef struct {
    u8 pad_0[0x6c];
    u32 f;
} T6c;

extern int func_ov002_02170464(int a, int b, int c, int d, int e, int f, int g);
extern int func_02039764(int a);
extern int func_0210634c(void);
extern void func_02105dc4(int a, int b);
extern void func_0203e2b8(int a, int b);
extern int func_0202373c(int a);
extern s16 *func_020240d0(int a, int b);
extern u32 func_020290d8(int a, int b, int c);

u32 func_ov002_0216dc88(Unk1 *param_1) {
    Obj *iVar2;
    Unk2 *psVar3;

    iVar2 = (Obj *) func_ov002_02170464((int) param_1, 0, 0x1f3, 0x1f4, 0x1ff, 0x200, 10);
    if ((int) iVar2 == 0) {
        return (int) iVar2;
    }
    iVar2 = (Obj *) func_02039764((int) param_1);
    if ((int) iVar2 != 0) {
        iVar2         = (Obj *) (func_0210634c() + 136);
        iVar2->unk_6c = 0;
        func_02105dc4(2, (s16) param_1->unk_88);
    }
    func_0203e2b8((int) param_1, 8);
    iVar2  = (Obj *) func_0202373c((int) param_1);
    psVar3 = (Unk2 *) (func_020240d0((int) param_1, (int) iVar2));
    if ((s16 *) psVar3 == NULL) {
        return (u32) (s16 *) psVar3;
    }
    return func_020290d8((int) param_1, (s16) (*(u16 *) (s16 *) psVar3 + 12), psVar3->unk_28);
}
