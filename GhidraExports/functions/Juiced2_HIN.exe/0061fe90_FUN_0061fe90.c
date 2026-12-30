// FUN_0061fe90 at 0061fe90

void FUN_0061fe90(int param_1,int param_2)

{
  LONG *lpAddend;
  bool bVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 *extraout_ECX;
  int iVar8;
  int *piVar9;
  int iStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int local_10;
  int *local_c [2];
  
  bVar2 = false;
  bVar1 = false;
  if (param_2 != 0) {
    iVar8 = *(int *)(DAT_007d472c + 0x7a0);
    piVar9 = (int *)(DAT_007d472c + 0x7a0);
    piVar3 = (int *)(param_1 + 0x20);
    if (iVar8 != *(int *)(param_1 + 0x20)) {
      if (iVar8 != 0) {
        InterlockedIncrement((LONG *)(iVar8 + 4));
      }
      iVar8 = *piVar3;
      *piVar3 = *piVar9;
      if (iVar8 != 0) {
        FUN_005a0220();
      }
    }
    piVar3 = FUN_00610fd0(piVar3,(int *)local_c,*(undefined4 *)(param_1 + 0x2c));
    iVar8 = *piVar3;
    if (iVar8 != *(int *)(param_1 + 0x24)) {
      if (iVar8 != 0) {
        InterlockedIncrement((LONG *)(iVar8 + 4));
      }
      iVar8 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x24) = *piVar3;
      if (iVar8 != 0) {
        FUN_005a0220();
      }
    }
    piVar3 = local_c[0];
    if ((local_c[0] != (int *)0x0) &&
       (uVar4 = InterlockedDecrement(local_c[0] + 1), (uVar4 & 0x3fff) == 0)) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
    if (*(int *)(param_1 + 0x48) == 0) {
      local_c[0] = (int *)0x0;
      piStack_14 = (int *)(param_1 + 0x48);
      do {
        piVar3 = local_c[0];
        piVar9 = FUN_00571db0();
        puVar5 = (undefined4 *)FUN_0056e300(0x40,0x10,0,0,piVar9);
        if (puVar5 == (undefined4 *)0x0) {
          puStack_18 = (undefined4 *)0x0;
        }
        else {
          bVar2 = true;
          bVar1 = true;
          FUN_0061c2a0(&iStack_1c);
          iVar8 = iStack_1c;
          if ((iStack_1c == 0) ||
             (iVar6 = FUN_0056f040(*(int *)(*(int *)(iStack_1c + 8) + 4) + 8 + iStack_1c),
             iVar6 == 0)) {
            iVar8 = 0;
          }
          iVar6 = DAT_007d472c;
          if (DAT_007d472c == 0) {
            iStack_20 = DAT_007d472c;
            puStack_18 = FUN_00618ce0(puVar5,&iStack_20,iVar8,piVar3);
          }
          else {
            lpAddend = (LONG *)(DAT_007d472c + 4);
            InterlockedIncrement(lpAddend);
            if (*lpAddend == -1) {
              InterlockedDecrement(lpAddend);
              iVar6 = 0;
            }
            iStack_20 = iVar6;
            puStack_18 = FUN_00618ce0(puVar5,&iStack_20,iVar8,piVar3);
          }
        }
        if ((bVar1) && (bVar1 = false, iStack_20 != 0)) {
          InterlockedDecrement((LONG *)(iStack_20 + 4));
          iStack_20 = 0;
        }
        if ((bVar2) && (bVar2 = false, iStack_1c != 0)) {
          FUN_0056f130();
          iStack_1c = 0;
        }
        piVar9 = (int *)FUN_00576680();
        piVar3 = piStack_14;
        iVar8 = *piVar9;
        if (iVar8 != *piStack_14) {
          if (iVar8 != 0) {
            InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 8 + iVar8));
          }
          iVar8 = *piVar3;
          *piVar3 = *piVar9;
          if (iVar8 != 0) {
            piVar3 = (int *)(*(int *)(*(int *)(iVar8 + 4) + 4) + 4 + iVar8);
            uVar4 = InterlockedDecrement(piVar3 + 1);
            if ((uVar4 & 0x3fff) == 0) {
              if (0x4000 < (uVar4 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
          }
        }
        if (local_10 != 0) {
          piVar3 = (int *)(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10);
          uVar4 = InterlockedDecrement(piVar3 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
          local_10 = 0;
        }
        local_c[0] = (int *)((int)local_c[0] + 1);
        piStack_14[-6] = (int)puStack_18;
        piStack_14 = piStack_14 + 1;
        puVar5 = puStack_18;
      } while ((int)local_c[0] < 6);
    }
    else {
      iVar8 = 6;
      do {
        FUN_00618f80((int *)0x1);
        iVar8 = iVar8 + -1;
        puVar5 = extraout_ECX;
      } while (iVar8 != 0);
    }
    puVar7 = FUN_005fd570(puVar5,*(undefined4 *)(DAT_007d472c + 0x1fc),*(void **)(param_1 + 0x2c),
                          (int)*(void **)(param_1 + 0x2c));
    *(undefined **)(param_1 + 0x28) = puVar7;
    return;
  }
  local_10 = 0;
  piVar3 = (int *)(param_1 + 0x30);
  local_c[0] = (int *)0x6;
  do {
    iVar8 = *piVar3;
    *(undefined4 *)(iVar8 + 0x24) = 7;
    FUN_005eb660((int *)(iVar8 + 0x18));
    piVar9 = *(int **)(iVar8 + 0x28);
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 8))(piVar9);
      *(undefined4 *)(iVar8 + 0x28) = 0;
    }
    piVar3 = piVar3 + 1;
    local_c[0] = (int *)((int)local_c[0] + -1);
  } while (local_c[0] != (int *)0x0);
  iVar8 = *(int *)(param_1 + 0x28);
  local_c[0] = (int *)0x0;
  if (iVar8 != 0) {
    piVar3 = (int *)(iVar8 + 0xc);
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      local_c[0] = (int *)0x0;
      FUN_005eb660((int *)(iVar8 + 0x14));
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0x24) + 8);
  if (iVar8 != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x24) + 8) = 0;
    FUN_00610bc0(iVar8);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x24) + 0xc) = 1;
  return;
}

