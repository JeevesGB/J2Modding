// FUN_008ed3d6 at 008ed3d6

void __thiscall FUN_008ed3d6(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 * 0x40 + 0x9e8 + param_1);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    *piVar1 = iVar2 + -1;
  }
  return;
}

