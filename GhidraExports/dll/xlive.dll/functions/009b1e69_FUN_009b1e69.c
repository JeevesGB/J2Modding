// FUN_009b1e69 at 009b1e69

undefined4 __fastcall FUN_009b1e69(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x94);
  if ((int *)*piVar1 != piVar1) {
    if ((int *)*piVar1 == piVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009ad434((int *)*piVar1);
    }
    *(int *)(param_1 + 0x114) = iVar2 + -8;
    return 1;
  }
  piVar1 = (int *)(param_1 + 0xe4);
  do {
    if ((int *)*piVar1 == piVar1) {
      return 0;
    }
    if ((int *)*piVar1 == piVar1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_009ad434((int *)*piVar1);
    }
    iVar3 = FUN_009b5b39();
  } while (iVar3 == 0);
  *(int *)(param_1 + 0x114) = iVar3;
  *(int *)(param_1 + 0x118) = iVar2 + -0x60;
  return 1;
}

