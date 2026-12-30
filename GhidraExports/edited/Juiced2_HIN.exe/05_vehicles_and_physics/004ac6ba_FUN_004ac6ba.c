// FUN_004ac6ba at 004ac6ba

undefined4 FUN_004ac6ba(uint param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined3 extraout_var;
  
  uVar3 = param_1;
  if (((param_2[1] - *param_2 ^ *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58)) & 0xfffffffcU)
      == 0) {
    piVar1 = (int *)(param_1 + 0x5c);
    piVar2 = (int *)(param_1 + 0x58);
    param_1 = 0;
    if (*piVar1 - *piVar2 >> 2 != 0) {
      do {
        piVar1 = *(int **)(param_1 * 4 + *param_2);
        piVar2 = *(int **)(param_1 * 4 + *(int *)(uVar3 + 0x58));
        bVar4 = FUN_004f3e8f(piVar2[0x14]);
        if ((((CONCAT31(extraout_var,bVar4) != 0) || (piVar2[3] != piVar1[3])) ||
            (piVar2[1] != piVar1[1])) || ((*piVar2 != *piVar1 || (piVar2[2] != piVar1[2])))) {
          return 1;
        }
        param_1 = param_1 + 1;
      } while (param_1 < (uint)(*(int *)(uVar3 + 0x5c) - *(int *)(uVar3 + 0x58) >> 2));
    }
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

