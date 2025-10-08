
// storing the key value pairs (items)
typedef struct {
    char* key;
    char* value;
} ht_item;

// array of pointers to items and the size and count 
typedef struct {
    int size;
    int count;
    ht_item** items;
} ht_hash_table;