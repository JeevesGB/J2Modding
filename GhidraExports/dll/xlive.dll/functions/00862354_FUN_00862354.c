// FUN_00862354 at 00862354

undefined4 __thiscall FUN_00862354(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) != 2)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  iVar2 = *(int *)(param_2 + 0x18);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 2)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (bVar3) {
    if (bVar4) {
      return 0;
    }
    return 1;
  }
  if (!bVar4) {
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0xc) == 3)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 3)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar3) {
      if (bVar4) {
        return 0;
      }
      return 1;
    }
    if (!bVar4) {
      iVar1 = *(int *)(param_1 + 0xc);
      if ((iVar1 != 0) || (*(int *)(param_2 + 0xc) == 0)) {
        iVar2 = *(int *)(param_2 + 0xc);
        if (-1 < iVar1 - iVar2) {
          if ((iVar1 != 0) && (iVar2 == 0)) {
            return 0xffffffff;
          }
          if (iVar1 != iVar2 && -1 < iVar1 - iVar2) {
            return 0xffffffff;
          }
          return 0;
        }
      }
      return 1;
    }
  }
  return 0xffffffff;
}

