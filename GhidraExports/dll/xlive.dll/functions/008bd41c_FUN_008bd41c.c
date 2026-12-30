// FUN_008bd41c at 008bd41c

undefined4 FUN_008bd41c(void)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = FUN_008bd3fa(uVar1);
    if ((int)uVar2 != 0) {
      return 1;
    }
    uVar1 = (int)((ulonglong)uVar2 >> 0x20) + 1;
  } while (uVar1 < 4);
  return 0;
}

