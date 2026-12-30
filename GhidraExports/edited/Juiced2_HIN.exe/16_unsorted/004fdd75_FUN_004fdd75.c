// FUN_004fdd75 at 004fdd75

undefined4 FUN_004fdd75(void)

{
  bool bVar1;
  int in_EAX;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  int *piVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  
  iVar2 = FUN_004f1feb(in_EAX);
  iVar2 = *(int *)(iVar2 + 0x2c);
  iVar5 = 0x59;
  do {
    bVar1 = FUN_004f2033(in_EAX);
    if (CONCAT31(extraout_var,bVar1) != 0) {
      return 7;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x65);
  bVar1 = FUN_004f2033(in_EAX);
  if ((CONCAT31(extraout_var_00,bVar1) == 0) &&
     (bVar1 = FUN_004f2033(in_EAX), CONCAT31(extraout_var_01,bVar1) == 0)) {
    bVar1 = FUN_004f2033(in_EAX);
    if ((CONCAT31(extraout_var_02,bVar1) != 0) ||
       (bVar1 = FUN_004f2033(in_EAX), CONCAT31(extraout_var_03,bVar1) != 0)) {
      return 4;
    }
    if (*(int *)(iVar2 + 100) != 0) {
      return 1;
    }
    iVar5 = *(int *)(iVar2 + 0x270);
    piVar3 = *(int **)(iVar5 + 0x130);
    fVar6 = 0.0;
    if (piVar3 != *(int **)(iVar5 + 0x134)) {
      do {
        if (fVar6 <= *(float *)(*piVar3 + 0x11c)) {
          fVar6 = *(float *)(*piVar3 + 0x11c);
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)(iVar5 + 0x134));
      if (0.5 <= fVar6) {
        return 1;
      }
    }
    if (*(int **)(iVar5 + 300) == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = **(int **)(iVar5 + 300);
    }
    if ((iVar4 != 0) && (0.5 <= *(float *)(iVar5 + 0x11c))) {
      return 2;
    }
    if ((*(int *)(DAT_007992a8 + 0x1c) == 1) && (10000 < *(int *)(*(int *)(iVar2 + 0x278) + 0x5c)))
    {
      return 1;
    }
    iVar2 = *(int *)(iVar2 + 0x1a8);
    if (3500.0 < *(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
                 *(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84) +
                 *(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80)) {
      return 1;
    }
    if ((*(uint *)(iVar2 + 0x10e4) & 0x3c000) != 0) {
      return 5;
    }
  }
  return 6;
}

