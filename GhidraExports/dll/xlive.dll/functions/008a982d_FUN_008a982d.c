// FUN_008a982d at 008a982d

undefined4 FUN_008a982d(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_008a97b1(param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x16);
  }
  return uVar2;
}

