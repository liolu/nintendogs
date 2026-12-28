/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166edc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);
extern void func_02020758(u8 *p);
void func_ov003_02164f9c(u8 *param_1) {
    Obj *o;
    o         = (Obj *) param_1;
    o->state  = 78;
    o->state2 = 28;
    SwapByte(5, param_1 + 147);
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
