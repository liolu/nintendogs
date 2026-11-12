/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020a1f48 from projets/nintendogs-shiba-friends/src/donor/func_020a1f48.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed short s16;
typedef struct {
    u8 data[0x13c];
} SubA;
typedef struct {
    u8 data[0x40];
} SubB;
typedef struct {
    u8 pad0[6];
    s16 f6;
    u8 pad8[0x85c - 8];
    SubA a;
    SubB b;
} Obj;
typedef struct {
    u8 pad[0x30];
    Obj *obj;
} Mgr;
extern Mgr *data_021538b8;
extern s16 func_020905a0(void);
extern void func_02092a70(Obj *p, s16 a);
extern void func_020906ac(Obj *p, s16 a);
extern void func_02092afc(Obj *p);
extern void func_02092a04(Obj *p, s16 a);
extern void func_02091f88(SubA *p, s16 a, s16 b);
extern void func_02091e78(SubA *p, s16 a, s16 b);
extern void func_0206c218(u16 data, void *dest, u32 size);
extern void func_02091ed4(SubA *p, s16 a, s16 b);
extern void func_02091e20(SubB *p, s16 a, s16 b);
extern void func_02091d10(SubB *p, s16 a, s16 b);
extern void func_02091d6c(SubB *p, s16 a, s16 b);
static inline void MI_CpuFill16(void *dest, u16 data, u32 size) {
    func_0206c218(*(u16 *) &data, dest, size);
}
static inline void MI_CpuClear16(void *dest, u32 size) {
    MI_CpuFill16(dest, 0, size);
}
void func_020a1f48(s16 param) {
    s16 idx;
    Obj *obj;
    s16 i;

    idx = func_020905a0();
    obj = data_021538b8->obj;
    func_02092a70(obj, param);
    obj->f6 = -1;
    func_020906ac(obj, idx);
    func_02092afc(obj);
    func_02092a04(obj, param);
    for (i = 0; i < 20; i++) {
        func_02091f88(&obj->a, param, i);
        func_02091e78(&obj->a, idx, i);
        MI_CpuClear16(&obj->a, sizeof(SubA));
        func_02091ed4(&obj->a, param, i);
        func_02091e20(&obj->b, param, i);
        func_02091d10(&obj->b, idx, i);
        MI_CpuClear16(&obj->b, sizeof(SubB));
        func_02091d6c(&obj->b, param, i);
    }
}
