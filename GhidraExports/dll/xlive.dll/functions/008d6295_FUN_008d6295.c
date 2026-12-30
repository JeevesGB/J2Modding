// FUN_008d6295 at 008d6295

void __thiscall FUN_008d6295(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint local_694 [12];
  int local_664;
  undefined1 local_660 [4];
  uint local_65c;
  uint local_658;
  int local_654;
  uint *local_650;
  uint *local_64c;
  uint local_648 [360];
  undefined4 local_a8 [40];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_654 = 0;
  local_664 = 0;
  iVar1 = FUN_008d5fc7();
  if (-1 < iVar1) {
    memset(local_648,0,0x5a0);
    puVar3 = param_2;
    puVar5 = param_1 + 0x11;
    for (iVar1 = 0x68; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    *param_1 = *param_1 & 0xfffffffe;
    local_650 = local_648;
    puVar3 = param_1 + 0x9c;
    uVar2 = 0;
    local_64c = param_2;
    do {
      local_65c = *local_64c;
      uVar4 = local_64c[1];
      if ((local_65c == 0 && uVar4 == 0) || ((local_64c[2] & 3) != 0)) {
        uVar4 = 0;
        local_65c = 0;
      }
      else {
        local_664 = 1;
      }
      if ((local_65c == *puVar3) && (uVar4 == puVar3[1])) {
        local_694[uVar2 + 8] = 0xffffffff;
        local_694[uVar2 * 2] = 0;
        local_694[uVar2 * 2 + 1] = 0;
        puVar5 = puVar3;
        puVar7 = local_650;
        for (iVar1 = 0x5a; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
      }
      else {
        if (*puVar3 == 0 && puVar3[1] == 0) {
          uVar8 = 0xfffffffd;
        }
        else {
          uVar8 = 0xfffffffe;
        }
        local_694[uVar2 + 8] = uVar8;
        local_694[uVar2 * 2] = local_65c;
        local_694[uVar2 * 2 + 1] = uVar4;
      }
      local_64c = local_64c + 0x1a;
      local_650 = local_650 + 0x5a;
      uVar2 = uVar2 + 1;
      puVar3 = puVar3 + 0x5a;
    } while (uVar2 < 4);
    if (((DAT_00ab5508 != (int *)0x0) && (iVar1 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar1 != 0)
        ) && (local_664 == 0)) {
      FUN_008e8546(param_1 + 0x220);
      FUN_008e8546(param_1 + 0x228);
    }
    local_64c = (uint *)0x0;
    local_650 = local_648;
    do {
      local_65c = local_694[(int)local_64c * 2];
      local_658 = local_694[(int)local_64c * 2 + 1];
      if (local_65c != 0 || local_658 != 0) {
        uVar2 = 0;
        puVar3 = param_1 + 0x9c;
LAB_008d6436:
        if ((*puVar3 != local_65c) || (puVar3[1] != local_658)) goto LAB_008d644b;
        local_694[(int)local_64c * 2] = 0;
        local_694[(int)local_64c * 2 + 1] = 0;
        local_694[uVar2 + 8] = (uint)local_64c;
        puVar3 = param_1 + uVar2 * 0x5a + 0x9c;
        puVar5 = local_650;
        for (iVar1 = 0x5a; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar5 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + 1;
        }
        if (param_1[0x215] == uVar2) {
          param_1[0x215] = (uint)local_64c;
        }
LAB_008d6499:
        if (3 < uVar2) {
          *local_650 = local_65c;
          local_650[1] = local_658;
          local_650[4] = 1;
        }
      }
      local_64c = (uint *)((int)local_64c + 1);
      local_650 = local_650 + 0x5a;
    } while (local_64c < 4);
    local_64c = (uint *)0x0;
    puVar6 = local_a8;
    puVar3 = param_1 + 0x9c;
    do {
      if (local_694[(int)local_64c + 8] == 0xfffffffe) {
        iVar1 = Ordinal_5334(1,local_660);
        if (iVar1 != 0) break;
        puVar6[8] = *puVar3;
        puVar6[9] = puVar3[1];
        *puVar6 = 0x400;
        puVar6[1] = 8;
        FUN_0097f71f(puVar6 + 3);
        FUN_005382d7(0xfc,0x58017,puVar6 + 2,0);
        local_654 = local_654 + 1;
        puVar6 = puVar6 + 10;
      }
      local_64c = (uint *)((int)local_64c + 1);
      puVar3 = puVar3 + 0x5a;
    } while (local_64c < 4);
    puVar3 = local_648;
    puVar5 = param_1 + 0x9c;
    for (iVar1 = 0x168; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_008e0c0f(local_694 + 8,local_694);
    FUN_008ddaec(local_694 + 8,local_694);
    FUN_008e32ee(local_694 + 8,local_694);
    FUN_008db0e3(local_694 + 8,local_694);
    if (local_654 == 0) {
      puVar3 = param_1;
      for (iVar1 = 7; puVar3 = puVar3 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = 0;
      }
    }
    else {
      iVar1 = FUN_00982339(local_654,local_a8,param_1 + 1);
      if ((iVar1 != 0x3e5) && (iVar1 != 0)) goto LAB_008d661d;
    }
    *param_1 = *param_1 | 2;
  }
LAB_008d661d:
  FUN_0045228a();
  return;
LAB_008d644b:
  uVar2 = uVar2 + 1;
  puVar3 = puVar3 + 0x5a;
  if (3 < uVar2) goto LAB_008d6499;
  goto LAB_008d6436;
}

