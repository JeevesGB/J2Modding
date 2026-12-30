// FUN_0075eca5 at 0075eca5

undefined4
FUN_0075eca5(short *param_1,uint param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            int *param_6,int *param_7,int *param_8,int *param_9,int *param_10)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_14;
  undefined4 uVar7;
  int local_c;
  
  uVar7 = 0;
  if (param_1 == (short *)0x0) {
    return 0xfffffff9;
  }
  if (*param_1 != 0x5a4d) {
    return 0xffffffff;
  }
  piVar6 = (int *)(*(int *)(param_1 + 0x1e) + (int)param_1);
  if (*piVar6 != 0x4550) {
    return 0xfffffffe;
  }
  if ((short)piVar6[1] != 0x14c) {
    return 0xfffffff6;
  }
  if ((short)piVar6[6] != 0x10b) {
    return 0xfffffff5;
  }
  iVar2 = FUN_005d9d78(*(undefined2 *)((int)piVar6 + 6),4);
  if (iVar2 == 0) {
    return 0xfffffffd;
  }
  piVar3 = (int *)FUN_005d9d78(*(undefined2 *)((int)piVar6 + 6),4);
  if (piVar3 == (int *)0x0) {
    return 0xfffffffc;
  }
  iVar4 = *(ushort *)(piVar6 + 5) + 0x18 + (int)piVar6;
  local_c = 0;
  if (*(short *)((int)piVar6 + 6) != 0) {
    piVar5 = piVar3;
    do {
      *(int *)((iVar2 - (int)piVar3) + (int)piVar5) = iVar4;
      if (((param_2 != 0) && (*(int *)(iVar4 + 0x14) != 0)) &&
         (param_2 < (uint)(*(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 0x14)))) {
        return 0xfffffff3;
      }
      *piVar5 = *(int *)(iVar4 + 0x14) + (int)param_1;
      iVar4 = iVar4 + 0x28;
      local_c = local_c + 1;
      piVar5 = piVar5 + 1;
    } while (local_c < (int)(uint)*(ushort *)((int)piVar6 + 6));
  }
  if (piVar6[0x20] == 0) {
    local_c = 0;
    local_14 = 0;
  }
  else {
    iVar4 = FUN_0075f169(param_3,iVar2,*(undefined2 *)((int)piVar6 + 6),piVar6[0x20]);
    if (iVar4 == 0) {
      return 0xfffffffb;
    }
    local_14 = FUN_0075f412(iVar4 + (int)param_1);
    if (local_14 < 1) {
      local_c = 0;
    }
    else {
      local_c = FUN_0075f448(param_1,param_3,iVar4 + (int)param_1,local_14,iVar2,
                             *(undefined2 *)((int)piVar6 + 6));
      if (local_c == 0) {
        return 0xfffffffa;
      }
    }
  }
  uVar1 = piVar6[0x1e];
  if (uVar1 != 0) {
    iVar4 = FUN_0075f2a5(iVar2,*(undefined2 *)((int)piVar6 + 6),uVar1);
    if (iVar4 < 0) {
      return 0xfffffff7;
    }
    iVar4 = *(int *)(iVar2 + iVar4 * 4);
    if ((uVar1 < *(uint *)(iVar4 + 0xc)) ||
       ((uint)(*(int *)(iVar4 + 0x10) + *(int *)(iVar4 + 0xc)) <= uVar1)) {
      uVar7 = 0xfffffff4;
    }
    else {
      iVar4 = FUN_0075f169(param_3,iVar2,*(undefined2 *)((int)piVar6 + 6),uVar1);
      if (iVar4 != 0) {
        iVar4 = FUN_0075ef4e(param_1,param_3,iVar4 + (int)param_1,piVar6 + 0x1e,iVar2,
                             *(undefined2 *)((int)piVar6 + 6));
        if (iVar4 != 0) goto LAB_0075ee79;
        uVar7 = 0xfffffff7;
      }
    }
  }
  iVar4 = 0;
LAB_0075ee79:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = param_1;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = piVar6;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = iVar2;
  }
  if (param_7 != (int *)0x0) {
    *param_7 = (int)piVar3;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = local_c;
  }
  if (param_10 != (int *)0x0) {
    *param_10 = iVar4;
  }
  if (param_9 != (int *)0x0) {
    *param_9 = local_14;
  }
  return uVar7;
}

