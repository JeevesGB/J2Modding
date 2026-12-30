// FUN_005859c0 at 005859c0

undefined4 FUN_005859c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_EDI;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = *(int *)(unaff_EDI + 0x618);
  if (iVar1 != *(int *)(unaff_EDI + 0x61c)) {
    do {
      FUN_0058a590(*(int *)(unaff_EDI + 0xc),param_1,param_2);
      iVar1 = iVar1 + 0x1e8;
    } while (iVar1 != *(int *)(unaff_EDI + 0x61c));
  }
  return 1;
}

