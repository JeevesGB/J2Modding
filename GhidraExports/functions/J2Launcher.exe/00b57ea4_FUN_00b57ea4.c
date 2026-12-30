// FUN_00b57ea4 at 00b57ea4

undefined4 FUN_00b57ea4(void)

{
  int iVar1;
  
  iVar1 = FUN_00b54e54();
  if (iVar1 != 1) {
    iVar1 = (*(code *)(iVar1 + -2))();
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 0xffffffff;
}

