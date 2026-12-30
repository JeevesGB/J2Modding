// FUN_00900944 at 00900944

void __thiscall FUN_00900944(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 != 0) {
    if (*(int *)(param_3 + 0x18) == 0) {
      FUN_008f1c73(param_2,param_3);
    }
    else {
      *(undefined4 *)(param_3 + 0x1c) = 0;
      *(undefined4 *)(param_3 + 0x10) = param_1;
      uVar1 = FUN_008f38f2(param_2);
      *(undefined4 *)(param_3 + 0x14) = uVar1;
    }
  }
  return;
}

