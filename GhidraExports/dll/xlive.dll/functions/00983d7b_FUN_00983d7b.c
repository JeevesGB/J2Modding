// FUN_00983d7b at 00983d7b

void __thiscall FUN_00983d7b(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * 0x54;
  param_2 = 0;
  if (*(int *)(iVar1 + param_1 + 0x448) != 0) {
    param_2 = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x28);
  }
  FUN_00983aa4(&param_2,4);
  return;
}

