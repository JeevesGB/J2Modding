// FUN_00551ae0 at 00551ae0

undefined4 FUN_00551ae0(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char *pcVar5;
  undefined3 extraout_var;
  int *piVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_004320d2();
    return 0;
  }
  *(undefined4 *)(param_1 + 0x124) = param_2;
  pcVar5 = param_3;
  do {
    cVar1 = *pcVar5;
    pcVar5[(param_1 + 0x128) - (int)param_3] = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  bVar4 = FUN_00551940(param_3);
  if ((CONCAT31(extraout_var,bVar4) != 0) && (*(int *)(param_1 + 0x124) == 1)) {
    piVar6 = (int *)FUN_00551910(param_3);
    fVar8 = *(float *)(*piVar6 + 0x168);
    fVar9 = *(float *)(*piVar6 + 0x16c);
    if (param_3 != (char *)0x0) {
      iVar2 = *(int *)(*(int *)(param_3 + 4) + 4);
      uVar7 = InterlockedDecrement((LONG *)((int)(param_3 + iVar2 + 4) + 4));
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*(int *)(param_3 + iVar2 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar6 = (int *)FUN_00551910(param_3);
    fVar10 = *(float *)(*piVar6 + 0x1b8);
    fVar11 = *(float *)(*piVar6 + 0x1bc);
    if (param_3 != (char *)0x0) {
      iVar2 = *(int *)(*(int *)(param_3 + 4) + 4);
      uVar7 = InterlockedDecrement((LONG *)((int)(param_3 + iVar2 + 4) + 4));
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*(int *)(param_3 + iVar2 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar6 = (int *)FUN_00551910(param_3);
    fVar12 = *(float *)(*piVar6 + 0x1c0);
    fVar13 = *(float *)(*piVar6 + 0x1c4);
    if (param_3 != (char *)0x0) {
      iVar2 = *(int *)(*(int *)(param_3 + 4) + 4);
      uVar7 = InterlockedDecrement((LONG *)((int)(param_3 + iVar2 + 4) + 4));
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*(int *)(param_3 + iVar2 + 4) + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar2 = *(int *)(param_1 + 0xa0);
    iVar3 = *(int *)(iVar2 + 8);
    fVar8 = fVar8 - *(float *)(iVar2 + 0x1c);
    if (((((fVar8 < 0.1) && (DAT_00768558 < fVar8)) &&
         (fVar9 = fVar9 - *(float *)(iVar2 + 0x20), fVar9 < 0.1)) &&
        ((((DAT_00768558 < fVar9 && (fVar10 = fVar10 - *(float *)(iVar3 + 4), fVar10 < 0.1)) &&
          ((DAT_00768558 < fVar10 &&
           ((fVar11 = fVar11 - *(float *)(iVar3 + 8), fVar11 < 0.1 && (DAT_00768558 < fVar11))))))
         && (fVar12 = fVar12 - *(float *)(iVar3 + 0xc), fVar12 < 0.1)))) &&
       (((DAT_00768558 < fVar12 && (fVar13 = fVar13 - *(float *)(iVar3 + 0x10), fVar13 < 0.1)) &&
        (DAT_00768558 < fVar13)))) {
      *(undefined4 *)(param_1 + 0x124) = 4;
    }
  }
  return 1;
}

