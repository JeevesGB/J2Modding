// FUN_008e9d60 at 008e9d60

uint FUN_008e9d60(void)

{
  uint uVar1;
  undefined1 local_10 [12];
  
  uVar1 = Ordinal_5334(3,local_10);
  if (uVar1 == 0) {
    uVar1 = FUN_008d944b(local_10,3,0,0,0,0,0);
  }
  else if (0 < (int)uVar1) {
    uVar1 = uVar1 & 0xffff | 0x80070000;
  }
  return uVar1;
}

