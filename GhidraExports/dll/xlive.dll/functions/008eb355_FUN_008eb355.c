// FUN_008eb355 at 008eb355

void __thiscall FUN_008eb355(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = param_2;
    param_1[1] = param_2;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    *(undefined4 *)(param_2 + 0x10) = 0;
    *(int *)(param_2 + 0x14) = iVar1;
    *(int *)(*param_1 + 0x10) = param_2;
    *param_1 = param_2;
  }
  return;
}

