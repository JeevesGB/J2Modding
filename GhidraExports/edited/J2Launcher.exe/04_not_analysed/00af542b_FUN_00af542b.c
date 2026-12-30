// FUN_00af542b at 00af542b

int __thiscall FUN_00af542b(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00aef723();
  if (param_2 < iVar1) {
    param_1 = *(int *)(*(int *)(param_1 + 0x210) + param_2 * 8 + 4);
  }
  else {
    param_1 = param_1 + 0x208;
  }
  return param_1;
}

