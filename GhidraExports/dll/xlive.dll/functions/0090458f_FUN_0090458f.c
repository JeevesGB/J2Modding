// FUN_0090458f at 0090458f

uint __thiscall FUN_0090458f(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x88);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x88);
  }
  return -(uint)(iVar1 != param_1 + 0x84) & iVar1 - 0x84U;
}

