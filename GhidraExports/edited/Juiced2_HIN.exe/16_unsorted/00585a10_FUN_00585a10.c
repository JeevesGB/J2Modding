// FUN_00585a10 at 00585a10

undefined4 FUN_00585a10(int param_1,undefined4 param_2)

{
  int unaff_ESI;
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(unaff_ESI + 0x5d8);
  if (iVar1 != *(int *)(unaff_ESI + 0x5dc)) {
    do {
      if (*(int *)(iVar1 + 4) == 1) {
        FUN_0058a590(*(int *)(unaff_ESI + 0xc),param_1,param_2);
      }
      iVar1 = iVar1 + 0x220;
    } while (iVar1 != *(int *)(unaff_ESI + 0x5dc));
  }
  iVar1 = *(int *)(unaff_ESI + 0x618);
  if (iVar1 != *(int *)(unaff_ESI + 0x61c)) {
    do {
      FUN_0058a590(*(int *)(unaff_ESI + 0xc),param_1,param_2);
      iVar1 = iVar1 + 0x1e8;
    } while (iVar1 != *(int *)(unaff_ESI + 0x61c));
  }
  return 1;
}

