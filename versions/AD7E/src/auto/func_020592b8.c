/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020595d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef struct {
    u8 unk_00[0x152];
    u16 state;
} Obj;
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
extern void func_02026c1c(u8 *p);
extern void func_02025710(u8 *p);
extern void func_0202c15c(u8 *p);
void func_020592b8(u8 *param_1) {
    Obj *o;
    o        = (Obj *) param_1;
    o->state = 4;
    SwapByte(1, param_1 + 151);
    func_02026c1c(param_1);
    func_02025710(param_1);
    func_0202c15c(param_1);
}
