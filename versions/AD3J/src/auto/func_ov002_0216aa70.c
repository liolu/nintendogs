/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170070 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct {
    u8 pad[0x150];
    u16 state;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_0203007c(u8 *p);
extern u8 func_0202f4d0(u8 *p);
u8 func_ov002_0216aa70(u8 *param_1) {
    Obj *o;
    u8 uVar1;
    o        = (Obj *) param_1;
    o->state = 18;
    SwapByte(5, param_1 + 0xac);
    SwapByte(6, param_1 + 0xb1);
    SwapByte(2, param_1 + 0xb0);
    func_0203007c(param_1);
    uVar1 = func_0202f4d0(param_1);
    return uVar1;
}
