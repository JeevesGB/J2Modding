// FUN_004c20eb at 004c20eb

uint FUN_004c20eb(void)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_0056f6d0();
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_0056f6d0();
    if (piVar1[0x10] != 0) {
      uVar2 = FUN_0056f720();
      return uVar2;
    }
  }
  return 0xffffffff;
}

