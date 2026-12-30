// FUN_0095e8ef at 0095e8ef

undefined4 __thiscall FUN_0095e8ef(undefined4 *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  bool bVar7;
  undefined4 uVar8;
  int local_10;
  
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 == 0xc) {
    if (param_1[4] == 0) {
      return 0;
    }
    *(undefined4 *)(param_2 + 8) = 1;
    puVar3 = *(undefined4 **)(param_2 + 0x10);
    uVar8 = *puVar3;
    uVar6 = FUN_0093eb98(*param_1);
    FUN_0095453c(2,uVar6,uVar8);
    uVar8 = FUN_0093accb(param_1[4],*(undefined1 *)(puVar3 + 1));
    return uVar8;
  }
  if (iVar4 == 0xf) {
    iVar4 = FUN_0093eb98(**(undefined4 **)(param_2 + 0x10));
    iVar5 = FUN_0093eb98(*param_1);
    if (iVar4 != iVar5) {
      return 0;
    }
    if ((param_1[1] & 8) == 0) {
      return 0;
    }
    param_1[1] = param_1[1] & 0xfffffff7;
    return 0;
  }
  if (iVar4 == 0x13) {
    FUN_0090f5b7(3000);
    FUN_009424db(*param_1,extraout_ECX);
    if (local_10 == 0) {
      FUN_0095e828();
    }
    if ((uint)param_1[3] < (uint)param_1[2]) {
      return 0;
    }
    uVar2 = param_1[5];
    if ((uVar2 == 0) || ((uint)param_1[2] < uVar2)) {
      iVar4 = 0;
    }
    else {
      iVar4 = uVar2 - 1;
    }
    FUN_0095e785(iVar4,0);
    return 0;
  }
  if (iVar4 == 0x1d) {
    *(undefined4 *)(param_2 + 8) = 1;
    return 0;
  }
  if (iVar4 != 0x24) {
    return 0;
  }
  piVar1 = *(int **)(param_2 + 0x10);
  iVar4 = FUN_00938516(piVar1,0);
  if ((*(byte *)(param_1 + 1) & 0x10) == 0) {
    if ((iVar4 != 2) && (*piVar1 != 0x5804)) {
      if (iVar4 != 1) {
        bVar7 = *piVar1 == 0x5805;
LAB_0095e94e:
        if (!bVar7) {
          return 0;
        }
      }
LAB_0095e950:
      uVar8 = 0xffffffff;
      goto LAB_0095e95e;
    }
  }
  else if ((iVar4 != 4) && (*piVar1 != 0x5807)) {
    if (iVar4 != 3) {
      bVar7 = *piVar1 == 0x5806;
      goto LAB_0095e94e;
    }
    goto LAB_0095e950;
  }
  uVar8 = 1;
LAB_0095e95e:
  uVar8 = FUN_0095e89f(uVar8,param_2 + 8);
  return uVar8;
}

