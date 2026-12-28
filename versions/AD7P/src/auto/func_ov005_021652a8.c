/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165388 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct {
    u8 pad[0x152];
    u16 state;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02026564(u8 *p);
extern u8 func_02025614(u8 *p);
u8 func_ov005_021652a8(u8 *param_1) {
    Obj *o;
    u8 uVar1;
    o        = (Obj *) param_1;
    o->state = 540;
    SwapByte(5, param_1 + 147);
    SwapByte(1, param_1 + 153);
    SwapByte(2, param_1 + 151);
    func_02026564(param_1);
    uVar1 = func_02025614(param_1);
    return uVar1;
}
