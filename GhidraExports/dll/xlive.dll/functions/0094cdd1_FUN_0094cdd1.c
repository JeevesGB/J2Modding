// FUN_0094cdd1 at 0094cdd1

void __fastcall FUN_0094cdd1(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x24);
  iVar2 = 8;
  do {
    if (*piVar1 != 0) {
      FUN_009203df(*piVar1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

