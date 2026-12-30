// FUN_00baefd8 at 00baefd8

undefined4 FUN_00baefd8(void)

{
  int iVar1;
  
  iVar1 = FUN_00babf88();
  if (iVar1 != 1) {
    iVar1 = (*(code *)(iVar1 + -2))();
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 0xffffffff;
}

