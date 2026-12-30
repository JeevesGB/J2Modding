// FUN_00406ec7 at 00406ec7

void __thiscall FUN_00406ec7(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int extraout_ECX;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar3 = DAT_007a08e8;
  iVar2 = *(int *)(DAT_007a08e8 + 0x4f0);
  if (iVar2 == 0) {
    if (((*(int *)(DAT_007a08e8 + 0x434) == 0) || (DAT_0079c344 == 0)) &&
       (uVar4 = 2, *(int *)(DAT_007a08e8 + 0x4f4) != 2)) {
      if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
        return;
      }
      if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
        return;
      }
      if (*(int *)(DAT_007a9548 + 0x46c) == 0) {
        return;
      }
    }
    else {
      uVar4 = 1;
    }
    FUN_00401316(this,uVar4);
    return;
  }
  if (iVar2 == 1) {
    piVar6 = (int *)(DAT_007a08e8 + 0x48);
    *(undefined4 *)(DAT_007a08e8 + 0x4f0) = 2;
    if (((*piVar6 != 0) && (iVar2 = FUN_0041c36f(this,0), iVar2 != 0)) &&
       ((*(int *)(iVar2 + 0xc) != 0 &&
        ((*(int *)(iVar3 + 0x41c) == 6 &&
         (*(int *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x270) + 400) == 0)))))) {
      FUN_0045e54b();
      FUN_0048f065((int *)(*(int *)(*(int *)(iVar2 + 0xc) + 0x270) + 0x268),5);
      iVar3 = DAT_007a08e8;
    }
    if (*(int *)(iVar3 + 0x48) != 0) {
      *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x48) + 0x28) + 0x10) = 0;
    }
    FUN_00408cd6();
    iVar2 = FUN_00550d20();
    if (iVar2 != 0) {
      *(undefined4 *)(extraout_ECX + 0xbc) = 1;
    }
    if (3 < DAT_0079c344 - 1U) {
      FUN_00408cd6();
      FUN_004c217f();
      return;
    }
    FUN_0040c436(local_18);
    FUN_0040c436(local_28);
    FUN_0040c436(local_38);
    uVar4 = 2;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return;
      }
      iVar2 = FUN_004c928a();
      if (iVar2 != 0) {
        return;
      }
      iVar2 = FUN_004c595d();
      if (iVar2 != 0) {
        return;
      }
      FUN_00408cd6();
      iVar2 = FUN_00550d40();
      if (iVar2 == 0) {
        return;
      }
      bVar1 = FUN_0054c140();
      if (CONCAT31(extraout_var,bVar1) == 0) {
        return;
      }
      iVar2 = FUN_004f98d7("JTVNormal");
      if (iVar2 != 0) {
        return;
      }
      iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x3c))();
      if (iVar2 == 1) {
        return;
      }
      if ((*(int *)(param_1 + 0x404) != 0) && (*(int *)(*(int *)(param_1 + 0x404) + 0xc) == 3)) {
        return;
      }
      *(undefined4 *)(DAT_007a08e8 + 0x4f0) = 4;
      iVar2 = FUN_00408cd6();
      *(undefined4 *)(iVar2 + 0xbc) = extraout_EDX;
      FUN_004e9cea();
      FUN_00408cd6();
      iVar2 = FUN_004011e4();
      if (iVar2 != 0) {
        iVar2 = 0;
        FUN_00408cd6();
        FUN_0054fe70(iVar2);
      }
      if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
        FUN_004f55ac();
        return;
      }
      if (*(int *)(param_1 + 0x4ec) == 2) {
        uVar10 = 0;
        pcVar8 = "career_hub";
        iVar2 = FUN_00408cd6();
        FUN_0054f660(iVar2,pcVar8,uVar10);
        return;
      }
      if (*(int *)(param_1 + 0x3b0) != 0) {
        FUN_004cea2e();
      }
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
      iVar2 = FUN_00408cd6();
      if (iVar2 != 0) {
        while (bVar1 = FUN_00553290(), CONCAT31(extraout_var_00,bVar1) != 0) {
          iVar2 = FUN_00408cd6();
          FUN_005514b0(iVar2);
          FUN_00408cd6();
        }
      }
      FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"careerToMain_wipe",0xe,0x3f000000);
      return;
    }
    FUN_00408cd6();
    iVar2 = FUN_00550d20();
    if (iVar2 != 0) {
      return;
    }
    *(undefined4 *)(iVar3 + 0x4f0) = 3;
    iVar2 = FUN_004c928a();
    if (iVar2 != 0) {
      FUN_004c9732();
      FUN_0040c436(local_38);
      FUN_0040c436(local_28);
      FUN_0040c436(local_18);
      uVar11 = 0;
      uVar9 = 0;
      piVar6 = local_38;
      piVar7 = local_28;
      piVar5 = local_18;
      uVar4 = 0;
      FUN_00408cd6();
      FUN_005513a0(uVar4,piVar5,piVar7,piVar6,uVar9,uVar11);
      if (local_18[0] != 0) {
        FUN_0056e3b0(local_18[0]);
      }
      local_18[0] = local_38[0];
      if (local_28[0] != 0) {
        FUN_0056e3b0(local_28[0]);
        local_18[0] = local_38[0];
      }
      goto LAB_00407182;
    }
    iVar2 = FUN_004c595d();
    if (iVar2 == 0) {
      return;
    }
    FUN_004c6dbe();
    FUN_0040c436(local_18);
    FUN_0040c436(local_28);
    FUN_0040c436(local_38);
    uVar4 = 0;
  }
  piVar5 = local_18;
  piVar7 = local_28;
  piVar6 = local_38;
  uVar11 = 0;
  uVar9 = 0;
  FUN_00408cd6();
  FUN_005513a0(uVar4,piVar6,piVar7,piVar5,uVar9,uVar11);
  if (local_38[0] != 0) {
    FUN_0056e3b0(local_38[0]);
  }
  if (local_28[0] != 0) {
    FUN_0056e3b0(local_28[0]);
  }
LAB_00407182:
  if (local_18[0] != 0) {
    FUN_0056e3b0(local_18[0]);
  }
  return;
}

