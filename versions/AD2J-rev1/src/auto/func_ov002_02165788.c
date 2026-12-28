/* compiler: 1.2/base */
/* func_ov003_02169938 from chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct {
    u8 pad[0x150];
    u16 state;
} Obj;
extern void func_0202649c(Obj *o);
extern void func_0202554c(Obj *o);
extern void func_0202d6f8(Obj *o, u32 a);
void func_ov002_02165788(Obj *param_1) {
    param_1->state = 0x4f;
    func_0202649c(param_1);
    func_0202554c(param_1);
    func_0202d6f8(param_1, 4);
}
