// FUN_0095f2b0 at 0095f2b0

int __thiscall FUN_0095f2b0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 local_20 [24];
  int local_8;
  
  iVar2 = FUN_0093eb31(param_2,DAT_00ab6104);
  if (iVar2 == 0) {
    return -0x7fcffff6;
  }
  iVar3 = FUN_00953a20(iVar2);
  if (iVar3 == 0) {
    return -0x7fcffff6;
  }
  iVar2 = FUN_00953989(iVar2);
  if ((iVar2 != 0) || (*(int *)(iVar3 + 0x28) != 0)) {
    return -0x7ff8ffa9;
  }
  local_8 = 0;
  iVar2 = 0;
  if (param_3 != 0) {
    iVar4 = FUN_0093eb31(param_3,DAT_00ab6104);
    if (iVar4 == 0) {
      return -0x7fcffff6;
    }
    local_8 = FUN_00953a20(iVar4);
    if (*(undefined4 **)(local_8 + 0x28) != param_1) {
      return -0x7ff8ffa9;
    }
  }
  if (param_4 != 0) {
    iVar2 = FUN_0093eb31(param_4,DAT_00ab6104);
    if (iVar2 == 0) {
      return -0x7fcffff6;
    }
    iVar2 = FUN_00953a20(iVar2);
    if (*(undefined4 **)(iVar2 + 0x28) != param_1) {
      return -0x7ff8ffa9;
    }
  }
  *(undefined4 *)(iVar3 + 0x28) = 0;
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined4 *)(iVar3 + 0x24) = 0;
  uVar6 = DAT_00ab6180;
  uVar5 = FUN_0093eb98(param_2);
  iVar4 = FUN_0093eb31(uVar5,uVar6);
  if (iVar4 != 0) {
    iVar2 = FUN_009539e2(iVar3,local_8,iVar2);
    return iVar2;
  }
  if (param_3 == 0) {
    if (param_1[6] == 0) {
      param_1[7] = iVar3;
    }
    else {
      *(int *)(param_1[6] + 0x24) = iVar3;
      *(undefined4 *)(iVar3 + 0x20) = param_1[6];
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  else {
    if (param_4 != 0) {
      if (local_8 == 0) {
        return -0x7fcffff6;
      }
      if (iVar2 == 0) {
        return -0x7fcffff6;
      }
      *(int *)(iVar3 + 0x24) = local_8;
      *(int *)(iVar3 + 0x20) = iVar2;
      *(int *)(local_8 + 0x20) = iVar3;
      *(int *)(iVar2 + 0x24) = iVar3;
      goto LAB_0095f3e9;
    }
    piVar1 = param_1 + 7;
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 0x20) = iVar3;
      *(int *)(iVar3 + 0x24) = *piVar1;
      *piVar1 = iVar3;
      goto LAB_0095f3e9;
    }
    *piVar1 = iVar3;
  }
  param_1[6] = iVar3;
LAB_0095f3e9:
  *(uint *)(iVar3 + 0xf0) = *(uint *)(iVar3 + 0xf0) | 2;
  *(undefined4 **)(iVar3 + 0x28) = param_1;
  FUN_0095a735();
  FUN_0095271b(param_2);
  puVar9 = local_20;
  uVar6 = FUN_0093eb98(*param_1);
  iVar2 = FUN_009424db(uVar6,puVar9);
  if (-1 < iVar2) {
    iVar3 = FUN_00938c20();
    if (iVar3 == 0) {
      uVar6 = FUN_0093eb98(*param_1);
      uVar8 = 0;
      uVar7 = 1;
      uVar5 = FUN_0093eb98(param_2);
      iVar2 = FUN_00953604(uVar5,uVar7,uVar8,uVar6);
    }
    if (-1 < iVar2) {
      return iVar2;
    }
  }
  FUN_0095f04d(0);
  return iVar2;
}

