// FUN_00615cd0 at 00615cd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00615cd0(int *param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float in_XMM0_Da;
  float in_XMM1_Da;
  float in_XMM3_Da;
  float in_XMM4_Da;
  float in_XMM5_Da;
  float fVar6;
  int local_dc;
  float *local_d4;
  int *local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  undefined4 local_b0;
  float fStack_ac;
  float local_a4;
  float local_98;
  float local_84;
  float local_78;
  float local_70;
  float local_6c;
  float local_5c;
  float local_58;
  float local_54;
  float local_48;
  float local_44;
  float local_34;
  float local_30;
  float local_28;
  float local_20;
  float local_1c;
  undefined8 local_10;
  
  iVar1 = *(int *)(in_EAX + 0x3c);
  fVar6 = in_XMM0_Da + in_XMM1_Da + in_XMM4_Da + in_XMM5_Da + param_2 + in_XMM3_Da +
          param_3 + param_4;
  local_dc = iVar1;
  iVar3 = *(int *)(iVar1 + 4);
  while (iVar3 != 0) {
    if (*(float *)(iVar3 + 0x10) <= fVar6 && fVar6 != *(float *)(iVar3 + 0x10)) {
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    else {
      local_dc = iVar3;
      iVar3 = *(int *)(iVar3 + 8);
    }
  }
  if ((local_dc == iVar1) || (fVar6 < *(float *)(local_dc + 0x10))) {
    local_dc = iVar1;
  }
  if (local_dc == iVar1) {
    local_cc = (in_XMM0_Da + in_XMM4_Da) * 0.5;
    fStack_ac = param_2;
    local_34 = param_2;
    local_20 = param_2;
    local_5c = param_3;
    local_70 = param_3;
    local_84 = param_3;
    local_58 = param_4;
    local_44 = param_4;
    local_30 = param_4;
    local_c0 = (param_2 + param_3) * 0.5;
    local_bc = (in_XMM3_Da + param_4) * 0.5;
    local_c8 = (in_XMM1_Da + in_XMM5_Da) * 0.5;
    local_10 = CONCAT44(param_2,local_b0);
    local_d4 = &local_cc;
    local_d0 = (int *)0x0;
    local_a4 = local_cc;
    local_98 = local_c0;
    local_78 = local_c8;
    local_6c = local_bc;
    local_54 = local_cc;
    local_48 = local_c0;
    local_28 = local_c8;
    local_1c = local_bc;
    piVar2 = (int *)FUN_0060d810((int *)&local_d4,10,(int *)0x14);
    iVar1 = *piVar2;
    if (iVar1 != *(int *)(in_EAX + 0x38)) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      iVar1 = *(int *)(in_EAX + 0x38);
      *(int *)(in_EAX + 0x38) = *piVar2;
      if (iVar1 != 0) {
        FUN_0056cd30();
      }
    }
    FUN_0059f710();
    if (local_d0 != (int *)0x0) {
      (**(code **)(*local_d0 + 4))(local_d4);
    }
    piVar2 = (int *)FUN_006177c0((int *)(in_EAX + 0x3c));
    iVar1 = *(int *)(in_EAX + 0x38);
    if (iVar1 != *piVar2) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      iVar1 = *piVar2;
      *piVar2 = *(int *)(in_EAX + 0x38);
      if (iVar1 != 0) {
        FUN_0056cd30();
      }
    }
    iVar1 = *(int *)(in_EAX + 0x3c);
    local_dc = iVar1;
    iVar3 = *(int *)(iVar1 + 4);
    while (iVar3 != 0) {
      if (*(float *)(iVar3 + 0x10) <= fVar6 && fVar6 != *(float *)(iVar3 + 0x10)) {
        iVar3 = *(int *)(iVar3 + 0xc);
      }
      else {
        local_dc = iVar3;
        iVar3 = *(int *)(iVar3 + 8);
      }
    }
    if ((local_dc == iVar1) || (fVar6 < *(float *)(local_dc + 0x10))) {
      local_dc = iVar1;
    }
  }
  if (param_1[4] == 0) {
    uVar4 = 0;
  }
  else {
    iVar1 = *(int *)(param_1[4] + 0x1c);
    iVar3 = FUN_005dcac0();
    uVar4 = *(uint *)(iVar3 * 0x2c + 0x1c + *(int *)(iVar1 + 0x34));
  }
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      piVar2 = (int *)(**(code **)(*DAT_007d472c + 0x60))();
      iVar1 = *piVar2;
      iVar3 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8);
      if (DAT_007a0e14 != iVar3) {
        piVar2 = *(int **)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + 8) + 0x7a0) + 8);
        (**(code **)(*piVar2 + 0x15c))(piVar2,iVar3);
        DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8);
      }
      iVar1 = *(int *)(local_dc + 0x14);
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 400))
                (*(int **)(DAT_007d472c[0x1e8] + 8),0,*(undefined4 *)(*(int *)(iVar1 + 8) + 8),0,
                 *(undefined4 *)(iVar1 + 0x4c));
      DAT_0079e748 = iVar1;
      FUN_005da770((int)param_1,uVar5);
      (**(code **)(*param_1 + 0x3c))();
      (**(code **)(**(int **)(DAT_007d472c[0x1e8] + 8) + 0x144))
                (*(int **)(DAT_007d472c[0x1e8] + 8),6,0,8);
      _DAT_0079ef84 = _DAT_0079ef84 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  return;
}

