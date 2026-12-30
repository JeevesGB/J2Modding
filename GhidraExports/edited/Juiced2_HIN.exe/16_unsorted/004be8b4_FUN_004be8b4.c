// FUN_004be8b4 at 004be8b4

void FUN_004be8b4(int *param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_34 [4];
  int local_24 [4];
  uint local_14 [4];
  
  if (param_2 == 0) {
    iVar4 = param_1[4] * 0x6c + *param_1;
    iVar3 = *(int *)(iVar4 + 0x28);
    pcVar2 = (char *)(iVar4 + 0x2c);
    FUN_004be809();
    iVar3 = FUN_004bf064(pcVar2,iVar3);
    if (iVar3 != 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      FUN_004be7b3(1);
    }
  }
  else {
    iVar5 = param_1[4] * 0x6c + *param_1;
    FUN_004be7b3(0);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    iVar4 = param_1[4] * 0x6c + *param_1;
    iVar3 = 0;
    if (0 < *(int *)(iVar4 + 0x24)) {
      do {
        iVar1 = FUN_004be70c(iVar3);
        if (iVar1 != 0) {
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(iVar4 + 0x24));
    }
    iVar3 = FUN_004be76e(iVar5);
    if (iVar3 == 0) {
      FUN_004be727(iVar5);
      FUN_0040c3c2(local_14);
      FUN_0040c4c2(local_14);
      FUN_0040c4c2(local_14);
      FUN_0040c515(local_14);
      FUN_0040c3eb(local_34);
      FUN_0040c3eb(local_24);
      uVar11 = 0;
      uVar10 = 0;
      piVar9 = local_34;
      piVar8 = local_24;
      puVar7 = local_14;
      uVar6 = 2;
      FUN_00408cd6();
      FUN_005513a0(uVar6,(int *)puVar7,piVar8,piVar9,uVar10,uVar11);
      if (local_24[0] != 0) {
        FUN_0056e3b0(local_24[0]);
      }
      if (local_34[0] != 0) {
        FUN_0056e3b0(local_34[0]);
      }
      if (local_14[0] != 0) {
        FUN_0056e3b0(local_14[0]);
      }
    }
  }
  return;
}

