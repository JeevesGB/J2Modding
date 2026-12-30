// FUN_00462662 at 00462662

void __fastcall FUN_00462662(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x88);
  iVar2 = 0x1f;
  do {
    if (piVar1[-0x1f] != 0) {
      FUN_0056e3b0(piVar1[-0x1f]);
      piVar1[-0x1f] = 0;
    }
    if (*piVar1 != 0) {
      FUN_0056e3b0(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

