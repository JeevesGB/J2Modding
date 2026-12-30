// FUN_008a996f at 008a996f

undefined4 FUN_008a996f(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_008a97b1(param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x49);
  }
  return uVar2;
}

