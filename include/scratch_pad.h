#ifndef SCARTCHPAD
#define SCARTCHPAD




typedef struct PadItem PadItem;

typedef struct PadItem
{
   char data; 
   PadItem* prev;
   PadItem* next;
   bool* pixel_data;

} PadItem;



extern PadItem* head;
extern PadItem* tail;


void scratch_pad_init();

PadItem* add_item_to_pad(char data);
void remove_item_from_pad(PadItem *del_item);

bool* get_char_pixel_data(char c);


#endif