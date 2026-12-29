/* compiler: 1.2/base */
/* func_ov003_0218479c from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef struct {
    u8 p0[0x10a];
    u16 f_fc;
} Obj;
extern void func_0203e280(Obj *o, u32 a, u32 b);
extern void func_ov002_02180884(Obj *o, u32 a, u32 b, u32 c, u32 d);
void func_ov002_021804a8(Obj *param_1) {
    if (param_1->f_fc == 80) {
        func_0203e280(param_1, 1, 0);
    }
    func_ov002_02180884(param_1, 4, 31, 0, (u32) (param_1->f_fc > 100));
    return;
}
