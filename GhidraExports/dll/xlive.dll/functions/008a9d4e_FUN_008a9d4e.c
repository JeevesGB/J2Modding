// FUN_008a9d4e at 008a9d4e

undefined4 FUN_008a9d4e(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_008a9a39(*param_1,param_1[1],param_1[2],param_1[3]);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x30);
  }
  return uVar2;
}

