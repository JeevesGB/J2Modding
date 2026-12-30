// FUN_0096f738 at 0096f738

void __thiscall FUN_0096f738(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = param_1;
  FUN_008ee0e7(2,param_2,&local_8);
  if (local_8 == 0) {
    iVar1 = FUN_0096f6a2(param_1 + 0x834,1);
    if ((iVar1 < 0) || (*(int *)(iVar1 * 0x14 + 0x840 + param_1) < 0)) {
      iVar1 = FUN_0096f6a2(param_1 + 0x834,0xc);
    }
    if ((iVar1 < 0) || (param_1 = iVar1 * 0x14 + param_1, *(int *)(param_1 + 0x840) < 0)) {
      *param_2 = 0;
    }
    else {
      *param_2 = *(undefined4 *)(param_1 + 0x838);
    }
  }
  return;
}

