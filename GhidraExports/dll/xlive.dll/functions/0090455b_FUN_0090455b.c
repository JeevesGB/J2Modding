// FUN_0090455b at 0090455b

uint __thiscall FUN_0090455b(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x84);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x84);
  }
  return -(uint)(iVar1 != param_1 + 0x84) & iVar1 - 0x84U;
}

