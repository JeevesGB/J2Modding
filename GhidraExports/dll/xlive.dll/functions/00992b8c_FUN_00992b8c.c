// FUN_00992b8c at 00992b8c

void __fastcall FUN_00992b8c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  iVar1 = 0x1a;
  do {
    if (*piVar2 != 0) {
      FUN_005430c2(*piVar2);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar2 = (int *)(param_1 + 0xd4);
  iVar1 = 0x1a;
  do {
    if (*piVar2 != 0) {
      FUN_005430c2(*piVar2);
    }
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

