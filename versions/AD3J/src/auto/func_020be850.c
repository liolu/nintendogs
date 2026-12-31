/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
typedef signed short s16;
typedef unsigned char u8;
typedef int s32;
typedef struct {
    u8 pad_0[0x68];
    s16 unk_68[1];
} Tbl;
typedef struct {
    u8 pad_0[0xc4];
    Tbl unk_c4;
} Main;
typedef struct {
    u8 unk_00;
    u8 unk_01[0x15];
    u8 unk_16[1];
} Obj;
extern u8 *data_021554e8;
extern void *func_01ffda04(s32);
extern u8 *func_0202da48(void *, s32);
extern void func_020e2e40(s32, void *);
extern void func_020e2ce4(s32, s32, void *, void *, void *);
void func_020be850(Obj *p, s32 i) {
    Tbl *t = &((Main *) data_021554e8)->unk_c4;
    u8 *r  = func_0202da48(func_01ffda04((s16) * (s32 *) (data_021554e8 + 0xa40)), t->unk_68[i]);
    func_020e2e40(0, p->unk_16);
    func_020e2ce4(0, *(s32 *) (data_021554e8 + 0xf98), p->unk_16, p->unk_01, r + 0x12);
}
