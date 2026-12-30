// FUN_0067b1d0 at 0067b1d0

undefined4 __fastcall FUN_0067b1d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    local_4 = param_1;
    piVar3 = FUN_005723d0(&local_4);
    piVar4 = *(int **)(iVar1 + 8);
    piVar2 = *(int **)(iVar1 + 0xc);
    piVar5 = piVar2;
    if (piVar4 != piVar2) {
      do {
        piVar5 = piVar4;
        if (*piVar4 == *piVar3) break;
        piVar4 = piVar4 + 1;
        piVar5 = piVar2;
      } while (piVar4 != piVar2);
    }
    FUN_00693140(iVar1 + 8,piVar5,piVar5 + 1);
    if (local_4 != 0) {
      FUN_0056f130();
    }
    if (*(int *)(param_1 + 0x44) != 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_005a0220();
    }
  }
  return 0;
}

