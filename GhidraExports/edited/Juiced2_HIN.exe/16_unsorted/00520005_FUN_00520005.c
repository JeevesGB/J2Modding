// FUN_00520005 at 00520005

void FUN_00520005(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0xe4) = 3;
  *(undefined4 *)(param_1 + 0x90) = 3;
  piVar1 = (int *)(param_1 + 0x94);
  param_1 = 3;
  do {
    if (piVar1[-0x15] != 0) {
      FUN_0047f22c(piVar1[-0x15] + 0x5c);
      if (*(int *)(piVar1[-0x15] + 0x48) == 0) {
        FUN_00548630();
      }
      FUN_005629a0(*(void **)(piVar1[-0x15] + 0x48),1.0,0.0,0);
    }
    if (*piVar1 != 0) {
      FUN_0047f22c(*piVar1 + 0x5c);
      if (*(int *)(*piVar1 + 0x48) == 0) {
        FUN_00548630();
      }
      FUN_005629a0(*(void **)(*piVar1 + 0x48),1.0,0.0,0);
    }
    piVar1 = piVar1 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  uVar3 = 0;
  iVar2 = 0;
  FUN_00408cd6();
  FUN_005520a0(iVar2,uVar3);
  return;
}

