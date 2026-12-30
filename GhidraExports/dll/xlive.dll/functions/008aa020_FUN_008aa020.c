// FUN_008aa020 at 008aa020

void FUN_008aa020(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_008a9dca(param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
  }
  FUN_008a9728(uVar2);
  return;
}

