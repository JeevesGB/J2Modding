// FUN_004bf62a at 004bf62a

void FUN_004bf62a(int param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_38 [4];
  int local_28 [4];
  uint local_18 [5];
  
  if (param_1 == 0) {
    iVar4 = in_EAX[4] * 0x8c + *in_EAX;
    iVar1 = *(int *)(iVar4 + 0x24);
    pcVar3 = (char *)(iVar4 + 0x2c);
    FUN_004bf12b();
    iVar1 = FUN_004bf931(pcVar3,iVar1);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      FUN_004bfad4(1);
    }
  }
  else {
    iVar4 = in_EAX[4] * 0x8c + *in_EAX;
    FUN_004bfad4(0);
    iVar1 = FUN_004bf8ee(in_EAX);
    if (iVar1 != 0) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x98);
    }
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    iVar1 = in_EAX[4] * 0x8c + *in_EAX;
    iVar5 = 0;
    if (0 < *(int *)(iVar1 + 0x28)) {
      do {
        iVar2 = FUN_004bfb29(iVar5);
        if (iVar2 != 0) {
          return;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar1 + 0x28));
    }
    iVar1 = FUN_004bfb8b(iVar4);
    if (iVar1 == 0) {
      FUN_004bfb44(iVar4);
      FUN_0040c3c2(local_18);
      FUN_0040c4c2(local_18);
      FUN_0040c4c2(local_18);
      FUN_0040c515(local_18);
      FUN_0040c3eb(local_38);
      FUN_0040c3eb(local_28);
      uVar11 = 0;
      uVar10 = 0;
      piVar9 = local_38;
      piVar8 = local_28;
      puVar7 = local_18;
      uVar6 = 2;
      FUN_00408cd6();
      FUN_005513a0(uVar6,(int *)puVar7,piVar8,piVar9,uVar10,uVar11);
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
      }
      if (local_38[0] != 0) {
        FUN_0056e3b0(local_38[0]);
      }
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
    }
  }
  return;
}

