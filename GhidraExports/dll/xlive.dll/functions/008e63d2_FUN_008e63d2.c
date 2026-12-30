// FUN_008e63d2 at 008e63d2

uint FUN_008e63d2(void)

{
  uint uVar1;
  undefined1 local_c [8];
  
  uVar1 = FUN_008e5fd4(local_c);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_0055a02e("accesstimes",0);
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
    FUN_008e6045(local_c);
  }
  return uVar1;
}

