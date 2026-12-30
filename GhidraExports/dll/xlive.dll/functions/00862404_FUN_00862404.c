// FUN_00862404 at 00862404

undefined4 __thiscall FUN_00862404(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) || (*(int *)(param_2 + 8) == 0)) {
    iVar2 = *(int *)(param_2 + 8);
    if (-1 < iVar1 - iVar2) {
      if (((iVar1 != 0) && (iVar2 == 0)) || (iVar1 != iVar2 && -1 < iVar1 - iVar2)) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_1 + 4);
      if ((iVar1 == 0) || (*(int *)(param_2 + 4) != 0)) {
        iVar2 = iVar1 - *(int *)(param_2 + 4);
        if (iVar2 < 1) {
          if ((iVar1 == 0) && (*(int *)(param_2 + 4) != 0)) {
            return 0xffffffff;
          }
          if (iVar2 < 0) {
            return 0xffffffff;
          }
          return 0;
        }
      }
    }
  }
  return 1;
}

