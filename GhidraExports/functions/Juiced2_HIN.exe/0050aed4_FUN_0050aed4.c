// FUN_0050aed4 at 0050aed4

void FUN_0050aed4(int param_1)

{
  float *pfVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  
  if (*(int *)(param_1 + 0x3c) == 2) {
    iVar7 = (*(int **)(DAT_007a08e8 + 0x80))[1] - **(int **)(DAT_007a08e8 + 0x80) >> 2;
    iVar6 = 3;
    iVar8 = DAT_007a08e8;
    if (3 < iVar7) {
      do {
        puVar2 = *(uint **)(**(int **)(iVar8 + 0x80) + iVar6 * 4);
        fVar9 = (float)puVar2[0x1d] / (float)puVar2[0x1e];
        iVar4 = FUN_00516b31(-1);
        pfVar1 = (float *)(*(int *)(iVar4 + 4) * 0x24 + 4 + *(int *)(iVar8 + 0x84));
        if (((fVar9 < *pfVar1 || fVar9 == *pfVar1) ||
            (*(int *)(*(int *)(DAT_007992bc + 0x24) + 0x14) != 0)) &&
           (iVar4 = FUN_00457ee7(), iVar4 == 0)) {
          FUN_0050ad48(0,param_1,puVar2);
          iVar8 = DAT_007a08e8;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  else {
    piVar5 = (int *)FUN_005169e2();
    iVar6 = *piVar5;
    iVar8 = 0;
    if (0 < (int)(piVar5[1] - iVar6 & 0xfffffffcU)) {
      do {
        puVar3 = *(undefined4 **)(iVar6 + iVar8 * 4);
        FUN_0050ad48((int)puVar3,param_1,(uint *)*puVar3);
        iVar6 = *piVar5;
        iVar8 = iVar8 + 1;
      } while (iVar8 < piVar5[1] - iVar6 >> 2);
    }
  }
  return;
}

