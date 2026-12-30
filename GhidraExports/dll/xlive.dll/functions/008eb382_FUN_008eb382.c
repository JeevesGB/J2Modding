// FUN_008eb382 at 008eb382

void __thiscall FUN_008eb382(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  for (; (iVar1 != 0 && (param_2 != 0)); param_2 = param_2 + -1) {
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return;
}

