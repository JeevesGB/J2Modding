// FUN_0089843f at 0089843f

int __thiscall FUN_0089843f(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  
  piVar2 = param_3;
  param_3 = (int *)FUN_0088d5f3(param_2,param_3);
  if ((-1 < (int)param_3) && (*piVar2 == 0)) {
    iVar1 = *(int *)(param_1 + 0x45c);
    if (iVar1 == 1) {
      *piVar2 = 1;
      *(undefined4 *)(param_1 + 0x45c) = 0;
      if (*param_2 == 0) {
        param_3 = (int *)FUN_008980a1();
      }
    }
    else if (iVar1 == 3) {
      *piVar2 = 1;
      *(undefined4 *)(param_1 + 0x45c) = 0;
      if (*param_2 == 0) {
        FUN_0086c705(*(undefined4 *)(DAT_00a799b4 + 0x58),1);
        *(undefined4 *)(param_1 + 0x460) = 3;
        FUN_0088cd08();
      }
    }
    else if (iVar1 == 4) {
      *piVar2 = 1;
      *(undefined4 *)(param_1 + 0x45c) = 0;
      if (*param_2 == 0) {
        FUN_0086c6e6(*(undefined4 *)(DAT_00a799b4 + 0x58));
        uVar3 = FUN_0086b94c(0x3d);
        param_2 = (int *)FUN_0086b94c(0xe);
        uVar9 = 0;
        pcVar8 = FUN_00897b93;
        uVar7 = 0;
        puVar6 = &param_2;
        uVar5 = 1;
        uVar4 = FUN_0086b94c(0x3c);
        param_3 = (int *)FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar4,uVar5,puVar6,uVar7,
                                      pcVar8,uVar9);
        if (-1 < (int)param_3) {
          *(undefined4 *)(param_1 + 0x45c) = 5;
        }
      }
    }
    else if (iVar1 == 5) {
      *piVar2 = 1;
      *(undefined4 *)(param_1 + 0x45c) = 0;
      if (*param_2 == 0) {
        param_3 = (int *)FUN_009c6370(*(undefined4 *)(param_1 + 4),L"SyncStatus.xur",
                                      *(undefined4 *)(DAT_00a799b4 + 0x58),param_1 + 0x488);
      }
    }
    else if (iVar1 == 6) {
      *piVar2 = 1;
      *(undefined4 *)(param_1 + 0x45c) = 0;
      if (*param_2 == 0) {
        *(undefined4 *)(param_1 + 0x460) = 6;
        param_3 = (int *)FUN_0088cd08();
      }
    }
    else if (iVar1 == 7) {
      if (*param_2 == 0) {
        *piVar2 = 1;
        FUN_0089fccd();
      }
    }
    else {
      if (iVar1 == 8) {
        iVar1 = *param_2;
      }
      else {
        if (iVar1 != 9) {
          *(undefined4 *)(param_1 + 0x45c) = 0;
          return (int)param_3;
        }
        if (*param_2 == 0) {
          *piVar2 = 1;
          FUN_0055a970();
          return (int)param_3;
        }
        iVar1 = *param_2 + -1;
      }
      if (iVar1 == 0) {
        *piVar2 = 1;
        FUN_0055d197();
      }
    }
  }
  return (int)param_3;
}

