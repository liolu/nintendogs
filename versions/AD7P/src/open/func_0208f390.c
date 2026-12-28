typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
void *func_02003928(void *, u32);
void func_020065fc(void *);
void *func_02078904(const void *);
void *func_0207d5a0(void *, void *);
void func_0207d708(void *, void *);
extern void ***data_02159708;
extern u8 data_021410ac[];
void *func_0208f390(void *arg0, void *arg1) {
    u8 *entry;
    void **list;
    u8 *node;

    list  = *data_02159708;
    entry = 0;
    node  = (u8 *) *list;
    while (node != 0) {
        if (*(void **) (node + 8) == arg1) {
            entry = node;
            break;
        }
        node = (u8 *) func_0207d5a0(list, node);
    }
    if (entry == 0) {
        entry                  = (u8 *) func_02003928(arg0, 0x18);
        *(u32 *) (entry + 0)   = (u32) data_021410ac;
        *(u16 *) (entry + 4)   = 0;
        *(u16 *) (entry + 6)   = 0;
        *(u32 *) (entry + 8)   = 0;
        *(u32 *) (entry + 0xC) = 0;
        func_020065fc(entry + 0x10);
        *(void **) (entry + 8) = arg1;
        *(u32 *) (entry + 0xC) = 0;
        if (arg1 != 0) {
            u8 *file               = (u8 *) func_02078904(arg1);
            *(u32 *) (entry + 0xC) = (u32) file + *(u32 *) (file + *(u16 *) (file + 0xE) + 0xC);
        }
        func_0207d708(list, entry);
    }
    return entry;
}
