// FUN_008a9cdc at 008a9cdc

void FUN_008a9cdc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_008a9a39(*param_1,param_1[1],param_1[2],param_1[3]);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
  }
  FUN_008a9728(uVar2);
  return;
}

