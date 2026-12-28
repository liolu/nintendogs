/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bd3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct {
    u8 pad[0x152];
    u16 state;
    u16 state2;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02021c7c(u8 *p);
extern u8 func_02020618(u8 *p);
extern void func_0201b838(u8 *p);
void func_ov003_02169ddc(u8 *param_1) {
    Obj *o;
    o         = (Obj *) param_1;
    o->state  = 78;
    o->state2 = 28;
    SwapByte(5, param_1 + 147);
    func_02021c7c(param_1);
    func_02020618(param_1);
    func_0201b838(param_1);
}
