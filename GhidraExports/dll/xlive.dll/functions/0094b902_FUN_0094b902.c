// FUN_0094b902 at 0094b902

void __thiscall FUN_0094b902(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa8);
  if (iVar1 < *(int *)(param_1 + 0xac)) {
    *param_2 = iVar1;
    iVar1 = *(int *)(param_1 + 0xac);
  }
  else {
    *param_2 = *(int *)(param_1 + 0xac);
    iVar1 = *(int *)(param_1 + 0xa8);
  }
  *param_3 = iVar1;
  return;
}

