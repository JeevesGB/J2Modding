// FUN_004c32e9 at 004c32e9

uint FUN_004c32e9(void)

{
  uint in_EAX;
  
  if (((DAT_007a9548 != 0) && (*(int *)(DAT_007a9548 + 0x178) != 0)) &&
     (*(int *)(*(int *)(*(int *)(DAT_007a9548 + 0x178) + 0x16c) + 0xe4) != 0)) {
    if (in_EAX < 0x10000018) {
      if (in_EAX == 0x10000017) {
        return 0x10008207;
      }
      if (in_EAX == 8) {
        return 0x1000820c;
      }
      if (in_EAX == 9) {
        return 0x1000820d;
      }
      if (in_EAX == 0x800a) {
        return 0x1000820a;
      }
      if (in_EAX == 0x800b) {
        return 0x1000820b;
      }
    }
    else if (in_EAX == 0x10000018) {
      in_EAX = 0x10008208;
    }
    else {
      if (in_EAX == 0x1000001a) {
        return 0x10008209;
      }
      if (in_EAX == 0x1000001b) {
        return 0x1000820e;
      }
      if (in_EAX == 0x1000001c) {
        return 0x1000820f;
      }
    }
  }
  return in_EAX;
}

