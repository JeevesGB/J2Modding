// FUN_008fe61f at 008fe61f

uint __thiscall FUN_008fe61f(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(int *)(param_1 + 0x48) + param_3;
  if (uVar1 < *(uint *)(param_2 + 8)) {
    FUN_008fe5bc(param_2,uVar1);
  }
  return uVar1;
}

