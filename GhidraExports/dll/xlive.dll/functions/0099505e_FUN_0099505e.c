// FUN_0099505e at 0099505e

void FUN_0099505e(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint local_d0;
  int local_cc;
  uint local_c8;
  undefined4 local_c4;
  uint local_c0;
  undefined4 local_bc;
  int local_b8;
  undefined4 *local_b4;
  undefined4 local_b0;
  undefined4 local_a4;
  int local_a0;
  uint local_9c;
  int local_94;
  int local_90;
  undefined4 local_88;
  undefined4 local_84 [23];
  undefined2 local_28;
  undefined4 local_26 [7];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0099846a();
  local_90 = 0;
  local_28 = 0;
  puVar2 = local_26;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_84[0] = 0x4000;
  local_88 = 0x1000;
  *(undefined2 *)puVar2 = 0;
  FUN_00998740(1,param_3);
  FUN_00998740(0,param_3);
  uVar3 = param_2 & 0xf;
  local_94 = FUN_00543191(local_84[0]);
  if ((local_94 == 0) || (local_90 = FUN_00543191(local_88), local_90 == 0)) goto LAB_0099549c;
  memset(&local_cc,0,0x38);
  local_cc = 7;
  FUN_0099808b(&local_c8,&local_c4);
  local_d0 = uVar3;
  if (param_4 == 0) {
    if (local_c8 == 0xfffe0854) {
      param_2 = param_2 | (-(uint)(uVar3 != 1) & 0x10) + 0x10 | 0x80;
      local_d0 = 1;
      iVar1 = FUN_005407fa(*(undefined4 *)(param_1 + 0x10),&local_28,0x10);
      if (iVar1 < 0) goto LAB_0099549c;
      local_cc = 0xc;
      local_c8 = local_c0;
      local_c4 = 0;
      local_c0 = 0;
      memset(*(void **)(param_3 + 0xc),0,*(size_t *)(param_3 + 8));
      if (*(uint *)(param_3 + 8) < 0x30) goto LAB_0099549c;
      FUN_00547c82(*(undefined4 *)(param_3 + 0xc),*(uint *)(param_3 + 8) >> 1,L"%08x%s",local_c8,
                   &local_28);
      *(undefined2 *)(*(int *)(param_3 + 0xc) + 0x2e) = 0;
    }
    else if ((uVar3 == 2) && (local_c8 == 0xfffe0700)) {
      local_cc = 10;
      if ((*(uint *)(param_1 + 0xc) & 0xffff0000) == 0x90000) {
        local_c4 = *(undefined4 *)(param_1 + 8);
        local_c0 = *(uint *)(param_1 + 0xc);
      }
    }
  }
  else {
    local_cc = 9;
    FUN_00998499(1,0,&local_c8,&local_c4);
  }
  local_bc = *(undefined4 *)(param_1 + 0x10);
  local_a4 = 0;
  local_b8 = local_94;
  local_b4 = local_84;
  local_b0 = local_84[0];
  local_9c = local_d0;
  local_a0 = param_3;
  iVar1 = FUN_009937cd(&local_cc);
  if (iVar1 < 0) {
    if (local_cc == 9) {
      local_bc = 0xfe;
      local_84[0] = 0x4000;
      iVar1 = FUN_009937cd(&local_cc);
    }
    if (iVar1 < 0) goto LAB_0099549c;
  }
  local_cc = 8;
  FUN_0099808b(&local_c8,&local_c4);
  if (param_4 == 0) {
    if (local_c8 == 0xfffe0854) {
      local_cc = 0xc;
      local_c8 = local_c0;
      local_c4 = 0;
      local_c0 = 0;
      memset(*(void **)(param_3 + 0xc),0,*(size_t *)(param_3 + 8));
      if (*(uint *)(param_3 + 8) < 0x30) goto LAB_0099549c;
      FUN_00547c82(*(undefined4 *)(param_3 + 0xc),*(uint *)(param_3 + 8) >> 1,L"%08x%s",local_c8,
                   &local_28);
      *(undefined2 *)(*(int *)(param_3 + 0xc) + 0x2e) = 0;
    }
    else if ((uVar3 == 2) && (local_c8 == 0xfffe0700)) {
      local_cc = 0xb;
      if ((*(uint *)(param_1 + 0xc) & 0xffff0000) == 0x90000) {
        local_c4 = *(undefined4 *)(param_1 + 8);
        local_c0 = *(uint *)(param_1 + 0xc);
      }
    }
  }
  else {
    local_cc = 9;
    FUN_00998499(1,1,&local_c8,&local_c4);
  }
  local_b8 = local_90;
  local_b4 = &local_88;
  local_b0 = local_88;
  local_bc = *(undefined4 *)(param_1 + 0x10);
  local_a4 = 1;
  iVar1 = FUN_009937cd(&local_cc);
  if (iVar1 < 0) {
    if (local_cc == 9) {
      local_bc = 0xfe;
      local_88 = 0x1000;
      iVar1 = FUN_009937cd(&local_cc);
    }
    if (iVar1 < 0) goto LAB_0099549c;
  }
  FUN_009943c8(param_1,param_2,param_3,local_94,local_84[0],local_90,local_88,param_4);
LAB_0099549c:
  FUN_005431b5(local_94);
  FUN_005431b5(local_90);
  FUN_0045228a();
  return;
}

