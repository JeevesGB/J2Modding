// FUN_00544510 at 00544510

/* WARNING: Removing unreachable block (ram,0x00544610) */
/* WARNING: Removing unreachable block (ram,0x0054462b) */
/* WARNING: Removing unreachable block (ram,0x00544637) */
/* WARNING: Removing unreachable block (ram,0x00544640) */

int FUN_00544510(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
                int param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  int local_14;
  int local_10;
  int local_c;
  
  local_10 = 0;
  local_c = 0;
  if (param_6 != 0) {
    piVar1 = FUN_0061b510();
    iVar5 = *piVar1;
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
      local_10 = *piVar1;
    }
    piVar1 = (int *)FUN_00638690("");
    iVar5 = *piVar1;
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    FUN_0059f710();
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
      local_c = iVar5;
    }
    bVar6 = local_c == 0;
    if (iVar5 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (bVar6) {
      *(undefined4 *)(param_2 + 4) = 0;
      if (local_10 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10);
        uVar2 = InterlockedDecrement(piVar1 + 1);
        if ((uVar2 & 0x3fff) == 0) {
          if (0x4000 < (uVar2 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      return param_2;
    }
    FUN_0061b510();
    FUN_0044acb6();
  }
  iVar5 = local_10;
  if (*param_3 == 0) {
    piVar1 = FUN_00571db0();
    iVar3 = FUN_0056e300(0x84,0x10,0,0,piVar1);
    if (iVar3 != 0) {
      iVar3 = FUN_00543310(*(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 2,
                           (undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xcc) + 0xf8));
      goto LAB_0054475b;
    }
  }
  else {
    piVar1 = FUN_00571db0();
    iVar3 = FUN_0056e300(0x84,0x10,0,0,piVar1);
    if (iVar3 != 0) {
      iVar3 = FUN_00543310(*(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8) >> 2,param_3);
      goto LAB_0054475b;
    }
  }
  iVar3 = 0;
LAB_0054475b:
  local_14 = iVar3;
  if (*(int *)(iVar3 + 0x80) == 0) {
    FUN_00543520();
    FUN_0056e3b0(iVar3);
    local_14 = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x40) = *param_5;
    *(undefined4 *)(iVar3 + 0x44) = param_5[1];
    *(undefined4 *)(iVar3 + 0x48) = param_5[2];
    iVar3 = *(int *)(iVar3 + 0x80);
    *(undefined4 *)(iVar3 + 0x38) = *param_5;
    *(undefined4 *)(iVar3 + 0x48) = param_5[1];
    *(undefined4 *)(iVar3 + 0x58) = param_5[2];
    FUN_005b64f0();
    FUN_005357a0(&local_14);
  }
  pcVar4 = InterlockedDecrement_exref;
  if ((param_6 != 0) &&
     (piVar1 = FUN_0061b510(), pcVar4 = InterlockedDecrement_exref, iVar5 != *piVar1)) {
    if (iVar5 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
    }
    pcVar4 = InterlockedDecrement_exref;
    iVar3 = *piVar1;
    *piVar1 = iVar5;
    if (iVar3 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3);
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        iVar5 = local_10;
      }
    }
  }
  if (local_14 == 0) {
    *(undefined4 *)(param_2 + 4) = 0;
    if (local_c != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_c + 4) + 4) + 4 + local_c);
      uVar2 = (*pcVar4)(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        iVar5 = local_10;
      }
    }
    if (iVar5 == 0) {
      return param_2;
    }
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar2 = (*pcVar4)(piVar1 + 1);
    if ((uVar2 & 0x3fff) != 0) {
      return param_2;
    }
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  else {
    iVar3 = *(int *)(local_14 + 0x80);
    *(int *)(param_2 + 4) = iVar3;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 4) + 4) + 8 + iVar3));
    }
    if (local_c != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_c + 4) + 4) + 4 + local_c);
      uVar2 = (*pcVar4)(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
        iVar5 = local_10;
      }
    }
    if (iVar5 == 0) {
      return param_2;
    }
    piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
    uVar2 = (*pcVar4)(piVar1 + 1);
    if ((uVar2 & 0x3fff) != 0) {
      return param_2;
    }
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
      FUN_0056f130();
      return param_2;
    }
  }
  FUN_0056f130();
  return param_2;
}

