// FUN_008aa0ed at 008aa0ed

undefined4 FUN_008aa0ed(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_008a9dca(param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  return uVar2;
}

