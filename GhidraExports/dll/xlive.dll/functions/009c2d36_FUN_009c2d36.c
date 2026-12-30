// FUN_009c2d36 at 009c2d36

int __thiscall FUN_009c2d36(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 == 0) {
    iVar2 = FUN_009c18c0(piVar1);
  }
  else {
    iVar2 = 0;
  }
  if (iVar2 < 0) {
    return iVar2;
  }
  if (*piVar1 != 0) {
    iVar2 = FUN_009c247d(param_2);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (*piVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *piVar1 + 8;
    }
    if (iVar2 != 0) {
      iVar2 = FUN_00891dca(param_1);
      return iVar2;
    }
  }
  return -0x7fff0001;
}

