// FUN_004db4ee at 004db4ee

void __thiscall FUN_004db4ee(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = param_2;
  }
  else {
    for (; *(int *)(iVar1 + 0x14) != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    }
    *(int *)(iVar1 + 0x14) = param_2;
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  param_1[1] = param_1[1] + 1;
  return;
}

