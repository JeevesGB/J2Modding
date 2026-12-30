// FUN_00778a16 at 00778a16

undefined4 FUN_00778a16(void)

{
  int iVar1;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 4) == 0) {
    iVar1 = FUN_00765f7b();
    *(int *)(unaff_ESI + 4) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  return 0;
}

