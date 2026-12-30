// FUN_00934c89 at 00934c89

void FUN_00934c89(int param_1,short param_2)

{
  short *psVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  
  while (*(short *)(*(int *)(*(int *)(param_1 + 0xa0) + 0xc) + 2) <= param_2) {
    piVar6 = *(int **)(param_1 + 0xa0);
    *(int *)(param_1 + 0xa0) = *piVar6;
    *(int *)piVar6[1] = *piVar6;
    *(int *)(*piVar6 + 4) = piVar6[1];
    piVar3 = (int *)(param_1 + 0x30);
    iVar5 = *(int *)(*piVar3 + 0x14);
    while (iVar5 < piVar6[5]) {
      piVar3 = (int *)*piVar3;
      iVar5 = *(int *)(*piVar3 + 0x14);
    }
    *piVar6 = *piVar3;
    piVar6[1] = (int)piVar3;
    *(int **)(*piVar3 + 4) = piVar6;
    *piVar3 = (int)piVar6;
  }
  piVar3 = *(int **)(param_1 + 0x30);
  do {
    while( true ) {
      piVar6 = piVar3;
      if (piVar6 == (int *)(param_1 + 0x4c)) {
        return;
      }
      *(short *)((int)piVar6 + 10) = *(short *)((int)piVar6 + 10) + -1;
      if (*(short *)((int)piVar6 + 10) == 0) break;
      piVar6[5] = piVar6[5] + piVar6[6];
LAB_00934d73:
      piVar3 = (int *)*piVar6;
      while (piVar6[5] < *(int *)(piVar6[1] + 0x14)) {
        piVar2 = (int *)piVar6[1];
        *piVar2 = *piVar6;
        *(int **)(*piVar6 + 4) = piVar2;
        *(int **)piVar2[1] = piVar6;
        piVar6[1] = piVar2[1];
        *piVar6 = (int)piVar2;
        piVar2[1] = (int)piVar6;
      }
    }
    psVar1 = (short *)piVar6[3];
    if (psVar1 != (short *)piVar6[4]) {
      iVar4 = (int)psVar1[2] - (int)*psVar1;
      iVar9 = (int)param_2 - (int)psVar1[1];
      iVar8 = (int)psVar1[3] - (int)psVar1[1];
      piVar6[5] = *psVar1 * 0x10000 + 0x8000;
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = (iVar4 * 0x10000) / iVar8;
      }
      piVar6[6] = iVar5;
      sVar7 = (short)iVar8;
      *(short *)((int)piVar6 + 10) = sVar7;
      if (iVar9 != 0) {
        piVar6[5] = piVar6[5] + iVar5 * iVar9;
        *(short *)((int)piVar6 + 10) = sVar7 - (short)iVar9;
      }
      piVar6[3] = (int)(psVar1 + 2);
      goto LAB_00934d73;
    }
    piVar3 = (int *)FUN_00934c60(param_1);
  } while( true );
}

