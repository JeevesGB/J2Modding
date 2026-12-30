// FUN_004be3ac at 004be3ac

void FUN_004be3ac(int param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_38 [4];
  int local_28 [4];
  uint local_18 [5];
  
  if (param_1 == 0) {
    iVar5 = in_EAX[4] * 0x70 + *in_EAX;
    iVar1 = *(int *)(iVar5 + 0x2c);
    pcVar3 = (char *)(iVar5 + 0x30);
    FUN_004bd9fa();
    iVar1 = FUN_004be5e0(pcVar3,iVar1);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
      FUN_004bd933(1);
    }
  }
  else {
    piVar4 = (int *)(in_EAX[4] * 0x70 + *in_EAX);
    FUN_004bd933(0);
    iVar1 = FUN_004be565(in_EAX);
    if (iVar1 != 0) {
      FUN_00515ed9(*(int **)(DAT_007992bc + 0x58),0x97);
    }
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    iVar1 = in_EAX[4] * 0x70 + *in_EAX;
    iVar5 = 0;
    if (0 < *(int *)(iVar1 + 0x28)) {
      do {
        iVar2 = FUN_004bd9df(iVar5);
        if (iVar2 != 0) {
          return;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)(iVar1 + 0x28));
    }
    iVar1 = FUN_004bd99a((int)piVar4);
    if (iVar1 == 0) {
      FUN_004bd953((int)piVar4);
      iVar1 = *piVar4;
      FUN_0040c3c2(local_18);
      FUN_0040c4c2(local_18);
      FUN_0040c4c2(local_18);
      iVar1 = __stricmp("Djibril",*(char **)(iVar1 + 8));
      if (iVar1 != 0) {
        FUN_0040c4c2(local_18);
      }
      FUN_0040c4c2(local_18);
      FUN_0040c4c2(local_18);
      FUN_0040c4c2(local_18);
      FUN_0040c515(local_18);
      FUN_0040c3eb(local_38);
      FUN_0040c3eb(local_28);
      uVar10 = 0;
      uVar9 = 0;
      piVar4 = local_38;
      piVar8 = local_28;
      puVar7 = local_18;
      uVar6 = 2;
      FUN_00408cd6();
      FUN_005513a0(uVar6,(int *)puVar7,piVar8,piVar4,uVar9,uVar10);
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

