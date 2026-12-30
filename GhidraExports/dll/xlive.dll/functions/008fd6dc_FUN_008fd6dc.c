// FUN_008fd6dc at 008fd6dc

void __thiscall FUN_008fd6dc(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(int *)(param_2 + 0xc) = iVar1;
  if (iVar1 == 0) {
    param_1[1] = param_2;
  }
  *param_1 = param_2;
  return;
}

