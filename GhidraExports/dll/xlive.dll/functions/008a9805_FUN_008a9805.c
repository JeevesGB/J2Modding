// FUN_008a9805 at 008a9805

void FUN_008a9805(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_008a97b1(param_1);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x12);
  }
  FUN_008a9728(uVar2);
  return;
}

