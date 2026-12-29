typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
void *func_02003844(void *, u32);
void func_02006518(void *);
void *func_020a8858(const void *);
void *func_020ad2f4(void *, void *);
void func_020ad45c(void *, void *);
extern void ***data_021569dc;
extern u8 data_02145474[];
void *func_020feefc(void *arg0, void *arg1) {
    u8 *entry;
    void **list;
    u8 *node;

    list  = *data_021569dc;
    entry = 0;
    node  = (u8 *) *list;
    while (node != 0) {
        if (*(void **) (node + 8) == arg1) {
            entry = node;
            break;
        }
        node = (u8 *) func_020ad2f4(list, node);
    }
    if (entry == 0) {
        entry                  = (u8 *) func_02003844(arg0, 0x18);
        *(u32 *) (entry + 0)   = (u32) data_02145474;
        *(u16 *) (entry + 4)   = 0;
        *(u16 *) (entry + 6)   = 0;
        *(u32 *) (entry + 8)   = 0;
        *(u32 *) (entry + 0xC) = 0;
        func_02006518(entry + 0x10);
        *(void **) (entry + 8) = arg1;
        *(u32 *) (entry + 0xC) = 0;
        if (arg1 != 0) {
            u8 *file               = (u8 *) func_020a8858(arg1);
            *(u32 *) (entry + 0xC) = (u32) file + *(u32 *) (file + *(u16 *) (file + 0xE) + 0xC);
        }
        func_020ad45c(list, entry);
    }
    return entry;
}
