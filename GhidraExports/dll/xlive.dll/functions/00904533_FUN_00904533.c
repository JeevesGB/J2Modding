// FUN_00904533 at 00904533

uint __thiscall FUN_00904533(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(param_1 + 0x48);
  }
  else {
    iVar1 = *(int *)(param_2 + 0x18);
  }
  return -(uint)(iVar1 != param_1 + 0x48) & iVar1 - 0x18U;
}

