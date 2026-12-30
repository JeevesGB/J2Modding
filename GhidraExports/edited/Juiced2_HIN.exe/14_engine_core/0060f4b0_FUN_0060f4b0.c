// FUN_0060f4b0 at 0060f4b0

/* WARNING: Removing unreachable block (ram,0x0060f5b9) */
/* WARNING: Removing unreachable block (ram,0x0060f9bb) */
/* WARNING: Removing unreachable block (ram,0x0060f9ee) */
/* WARNING: Removing unreachable block (ram,0x0060f9c4) */
/* WARNING: Removing unreachable block (ram,0x0060f9f0) */
/* WARNING: Removing unreachable block (ram,0x0060f9e1) */
/* WARNING: Removing unreachable block (ram,0x0060f9f2) */
/* WARNING: Removing unreachable block (ram,0x0060fa08) */
/* WARNING: Removing unreachable block (ram,0x0060fa15) */
/* WARNING: Removing unreachable block (ram,0x0060fa2a) */

int * FUN_0060f4b0(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  uint3 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  short sVar9;
  uint local_20;
  int local_18;
  undefined4 local_14;
  int *local_c;
  
  uVar6 = (uint)param_3 & 3;
  uVar7 = 0;
  local_c = (int *)0x0;
  local_14._0_2_ = 0;
  if (uVar6 == 1) {
    local_14._0_2_ = 1;
    FUN_0060fa50();
    uVar7 = 8;
  }
  else if (uVar6 == 2) {
    local_14._0_2_ = 2;
    FUN_0060fa50();
    uVar7 = 0xc;
  }
  else if (uVar6 == 3) {
    local_14._0_2_ = 3;
    FUN_0060fa50();
    uVar7 = 0x10;
  }
  if (((uint)param_3 & 0x1000) != 0) {
    local_14._0_2_ = 3;
    FUN_005a6ee0(1);
    local_c = (int *)0x8;
    uVar7 = uVar7 + 0x10;
  }
  if (((uint)param_3 & 0x4000) != 0) {
    local_14._0_2_ = 5;
    local_18 = (uint)uVar7 << 0x10;
    if (local_c == (int *)0x0) {
      FUN_005a6ee0(1);
      local_c = (int *)0x8;
    }
    else {
      *local_c = local_18;
      local_c[1] = 0x20005;
      local_c = local_c + 2;
    }
    uVar7 = uVar7 + 4;
  }
  if (((uint)param_3 & 4) != 0) {
    local_14._0_2_ = 2;
    local_18 = (uint)uVar7 << 0x10;
    if (local_c == (int *)0x0) {
      FUN_005a6ee0(1);
      local_c = (int *)0x8;
    }
    else {
      *local_c = local_18;
      local_c[1] = 0x30002;
      local_c = local_c + 2;
    }
    uVar7 = uVar7 + 0xc;
  }
  if (((uint)param_3 & 0x18) == 8) {
    local_14._0_2_ = 4;
    local_18 = (uint)uVar7 << 0x10;
    if (local_c == (int *)0x0) {
      FUN_005a6ee0(1);
      local_c = (int *)0x8;
    }
    else {
      *local_c = local_18;
      local_c[1] = 0xa0004;
      local_c = local_c + 2;
    }
    uVar7 = uVar7 + 4;
  }
  else if (((uint)param_3 & 0x18) == 0x10) {
    local_14._0_2_ = 3;
    FUN_0060fa50();
    uVar7 = uVar7 + 0x10;
  }
  sVar9 = 0;
  local_14._0_3_ = CONCAT12(5,(undefined2)local_14);
  uVar3 = (uint3)local_14;
  local_14 = (uint)(uint3)local_14;
  if (((byte)param_3 & 0x60) == 0x20) {
    local_14 = CONCAT31(uVar3 >> 8,1);
    sVar9 = 8;
  }
  uVar6 = (uint)param_3 >> 7 & 7;
  local_20 = 0;
  if (uVar6 != 0) {
    do {
      local_14 = CONCAT13((undefined1)local_20,(uint3)local_14);
      local_18 = (uint)uVar7 << 0x10;
      if (local_c == (int *)0x0) {
        FUN_005a6ee0(1);
        local_c = (int *)0x8;
      }
      else {
        *local_c = local_18;
        local_c[1] = local_14;
        local_c = local_c + 2;
      }
      local_20 = local_20 + 1;
      uVar7 = uVar7 + sVar9;
    } while (local_20 < uVar6);
  }
  if (((uint)param_3 & 0x400) != 0) {
    local_14 = CONCAT13(local_14._3_1_,0x70002);
    local_18 = (uint)uVar7 << 0x10;
    if (local_c == (int *)0x0) {
      FUN_005a6ee0(1);
      local_c = (int *)0x8;
    }
    else {
      *local_c = local_18;
      local_c[1] = local_14;
      local_c = local_c + 2;
    }
    uVar7 = uVar7 + 0xc;
  }
  if (((uint)param_3 & 0x800) != 0) {
    local_14 = CONCAT13(local_14._3_1_,0x60002);
    local_18 = (uint)uVar7 << 0x10;
    if (local_c == (int *)0x0) {
      FUN_005a6ee0(1);
      local_c = (int *)0x8;
    }
    else {
      *local_c = local_18;
      local_c[1] = local_14;
      local_c = local_c + 2;
    }
  }
  bVar2 = false;
  piVar5 = local_c + 2;
  if (local_c == (int *)0x0) {
    FUN_005a6ee0(1);
    piVar5 = (int *)0x8;
  }
  else {
    *local_c = 0xff;
    local_c[1] = 0x11;
  }
  iVar8 = (int)piVar5 >> 3;
  puVar4 = (undefined4 *)FUN_00574cf0();
  piVar5 = (int *)FUN_0056e300(iVar8 * 8 + 4,0x10,0,0,puVar4);
  *piVar5 = iVar8;
  _memcpy(piVar5 + 1,(void *)0x0,iVar8 * 8);
  param_3 = piVar5;
  FUN_0060bf60(param_1,param_2,(int *)&param_3);
  if (DAT_007a0b9c != 0) {
    EnterCriticalSection(DAT_007abfa0);
    bVar2 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar1 = true;
      goto LAB_0060f971;
    }
  }
  bVar1 = false;
LAB_0060f971:
  puVar4 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar4,(int *)&param_3,(int)piVar5);
  if (bVar1) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*param_3 + 0x30))(piVar5);
  FUN_00574ba0();
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return param_1;
}

