// FUN_00674470 at 00674470

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00674470(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *local_8;
  int local_4;
  
  iVar3 = DAT_007c8c4c;
  iVar2 = DAT_007c8c30 - _DAT_007c8c2c >> 0x1f;
  if ((DAT_007c8c30 - _DAT_007c8c2c) / 0x50 + iVar2 == iVar2) {
    if (DAT_007c8c4c != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(DAT_007c8c4c + 4) + 4) + 8 + DAT_007c8c4c));
    }
    puVar5 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
    piVar7 = (int *)*puVar5;
    if (piVar7 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piVar7[1] + 4) + 8 + (int)piVar7));
    }
    FUN_0059f710();
    FUN_00639400(piVar7,(int *)&local_8,"skinned",0,1,3);
    if (piVar7 != (int *)0x0) {
      piVar7 = (int *)(*(int *)(piVar7[1] + 4) + 4 + (int)piVar7);
      uVar6 = InterlockedDecrement(piVar7 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar7 = FUN_00639400(local_8,&local_4,"componentdefs",1,0,3);
    iVar2 = *piVar7;
    iVar4 = DAT_007c8c4c;
    if (iVar2 != DAT_007c8c4c) {
      if (iVar2 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
      }
      iVar4 = *piVar7;
      if (DAT_007c8c4c != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(DAT_007c8c4c + 4) + 4) + 4 + DAT_007c8c4c);
        DAT_007c8c4c = *piVar7;
        uVar6 = InterlockedDecrement(piVar1 + 1);
        iVar4 = DAT_007c8c4c;
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
          iVar4 = DAT_007c8c4c;
        }
      }
    }
    DAT_007c8c4c = iVar4;
    if (local_4 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
      uVar6 = InterlockedDecrement(piVar7 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_00675e30();
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_006764e0(&DAT_007c8c28);
    FUN_00673b10("tall");
    FUN_00673b10((char *)&PTR_DAT_0073b4b4);
    FUN_00673b10("stocky");
    iVar2 = DAT_007c8c4c;
    if (iVar3 != DAT_007c8c4c) {
      if (iVar3 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
      }
      iVar2 = iVar3;
      if (DAT_007c8c4c != 0) {
        piVar7 = (int *)(*(int *)(*(int *)(DAT_007c8c4c + 4) + 4) + 4 + DAT_007c8c4c);
        DAT_007c8c4c = iVar3;
        uVar6 = InterlockedDecrement(piVar7 + 1);
        iVar2 = DAT_007c8c4c;
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_0056f130();
          iVar2 = DAT_007c8c4c;
        }
      }
    }
    DAT_007c8c4c = iVar2;
    FUN_00675e30();
    if (local_8 != (int *)0x0) {
      piVar7 = (int *)(*(int *)(local_8[1] + 4) + 4 + (int)local_8);
      uVar6 = InterlockedDecrement(piVar7 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iVar3 != 0) {
      piVar7 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar6 = InterlockedDecrement(piVar7 + 1);
      if ((uVar6 & 0x3fff) == 0) {
        if (0x4000 < (uVar6 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

