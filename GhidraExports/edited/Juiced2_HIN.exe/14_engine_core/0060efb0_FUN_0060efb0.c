// FUN_0060efb0 at 0060efb0

int * FUN_0060efb0(int *param_1,int *param_2,uint *param_3)

{
  short *psVar1;
  byte bVar2;
  undefined1 uVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 local_e4;
  undefined4 local_e0;
  int *local_dc;
  void *local_d8;
  uint *local_d4;
  int local_d0;
  int *local_c8;
  uint local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8 [32];
  undefined8 local_38;
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined2 local_18;
  
  local_b8[3] = 0xc;
  local_b8[9] = 0xc;
  local_b8[0x15] = 0xc;
  local_b8[0x18] = 0xc;
  local_b8[5] = 3;
  local_b8[7] = 3;
  local_b8[0xe] = 3;
  local_b8[0x1a] = 3;
  uVar14 = *param_3;
  puVar12 = (uint *)0x0;
  local_38 = 0;
  local_d4 = (uint *)0x0;
  local_d8 = (void *)0x0;
  local_d0 = 0;
  local_30 = (undefined1  [16])0x0;
  local_20 = 0;
  local_18 = 0;
  local_c0 = 0;
  local_bc = 1;
  local_b8[0] = 8;
  local_b8[1] = 0;
  local_b8[2] = 2;
  local_b8[4] = 0;
  local_b8[6] = 0x10;
  local_b8[8] = 2;
  local_b8[10] = 10;
  local_b8[0xb] = 4;
  local_b8[0xc] = 4;
  local_b8[0xd] = 10;
  local_b8[0xf] = 0x10;
  local_b8[0x10] = 5;
  local_b8[0x11] = 1;
  local_b8[0x12] = 8;
  local_b8[0x13] = 7;
  local_b8[0x14] = 2;
  local_b8[0x16] = 6;
  local_b8[0x17] = 2;
  local_b8[0x19] = 1;
  local_b8[0x1b] = 0x10;
  local_b8[0x1c] = 2;
  local_b8[0x1d] = 5;
  local_b8[0x1e] = 4;
  local_e4 = 0;
  local_e0 = (int *)((uint)local_e0 & 0xff000000);
  while (uVar14 != 0) {
    if ((uVar14 & 0xf0000) != 0) {
      if (uVar14 == 0x10000) {
        local_e4 = 0;
      }
      else if (uVar14 == 0x20000) {
        local_e4 = 1;
      }
      else if (uVar14 == 0x30000) {
        local_e4 = 2;
      }
      param_3 = param_3 + 1;
    }
    uVar14 = *param_3;
    param_3 = param_3 + 1;
    uVar11 = uVar14 & 0xf00000;
    local_c4 = uVar14;
    if (uVar11 != 0) {
      iVar7 = FUN_0060ef10();
      uVar14 = uVar14 & 0xff0fffff;
      local_c4 = uVar14;
      if (uVar11 == 0x100000) {
        local_b8[iVar7 * 3] = 4;
        (&local_bc)[iVar7 * 3] = 0xf;
      }
      else if (uVar11 == 0x200000) {
        local_b8[iVar7 * 3] = 8;
        (&local_bc)[iVar7 * 3] = 0x10;
      }
      else if (uVar11 == 0x300000) {
        local_b8[iVar7 * 3] = 0xc;
        (&local_bc)[iVar7 * 3] = 2;
      }
      else {
        DebugBreak();
      }
    }
    local_dc = (int *)(uVar14 >> 7 & 7);
    local_c8 = (int *)0x0;
    while( true ) {
      piVar8 = local_dc;
      if (local_dc == (int *)0x0) {
        piVar8 = (int *)0x1;
      }
      if (piVar8 <= local_c8) break;
      iVar7 = FUN_0060ef10();
      uVar14 = local_e4 & 0xffff;
      bVar2 = *(byte *)(&local_c0 + iVar7 * 3);
      uVar3 = *(undefined1 *)(&local_bc + iVar7 * 3);
      psVar1 = (short *)(local_30 + (uint)bVar2 * 2);
      local_e4 = CONCAT22(*(undefined2 *)(local_30 + uVar14 * 2 + -8),(undefined2)local_e4);
      sVar6 = *psVar1;
      *psVar1 = *psVar1 + 1;
      local_e0 = (int *)CONCAT13((char)sVar6,CONCAT12(bVar2,(undefined2)local_e0));
      local_e0 = (int *)CONCAT31(local_e0._1_3_,uVar3);
      puVar13 = puVar12;
      if (puVar12 == (uint *)((int)local_d8 + local_d0 * 8)) {
        uVar11 = ((uint)(local_d0 * 3) >> 1) + 1;
        if (local_d0 == 0) {
          uVar11 = 1;
        }
        FUN_005a6ee0(uVar11);
        puVar13 = local_d4;
      }
      puVar12 = puVar13 + 2;
      if (puVar13 != (uint *)0x0) {
        *puVar13 = local_e4;
        puVar13[1] = (uint)local_e0;
      }
      local_c8 = (int *)((int)local_c8 + 1);
      *(short *)(local_30 + uVar14 * 2 + -8) =
           *(short *)(local_b8 + iVar7 * 3) + *(short *)(local_30 + uVar14 * 2 + -8);
      local_d4 = puVar12;
    }
    uVar14 = *param_3;
  }
  local_e0 = (int *)0x11;
  if (puVar12 == (uint *)((int)local_d8 + local_d0 * 8)) {
    uVar14 = ((uint)(local_d0 * 3) >> 1) + 1;
    if (local_d0 == 0) {
      uVar14 = 1;
    }
    FUN_005a6ee0(uVar14);
    puVar12 = local_d4;
  }
  if (puVar12 != (uint *)0x0) {
    *puVar12 = 0xff;
    puVar12[1] = (uint)local_e0;
  }
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar9 = FUN_00573720();
  iVar7 = (int)puVar12 + (8 - (int)local_d8) >> 3;
  piVar8 = (int *)FUN_0056e300(iVar7 * 8 + 4,0x10,0,0,(undefined4 *)(puVar9 + 8));
  *piVar8 = iVar7;
  _memcpy(piVar8 + 1,local_d8,iVar7 * 8);
  local_dc = piVar8;
  FUN_0060bf60(param_1,param_2,(int *)&local_dc);
  if (DAT_007a0b9c == 0) {
    local_e0 = (int *)0x0;
LAB_0060f3ca:
    bVar4 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    local_e0 = (int *)0x1;
    if (DAT_007a0b9c == 0) goto LAB_0060f3ca;
    EnterCriticalSection(DAT_007abfa0);
    bVar4 = true;
  }
  puVar10 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar10,(int *)&local_dc,(int)piVar8);
  if (bVar4) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*local_dc + 0x30))(piVar8);
  FUN_00574ba0();
  LeaveCriticalSection(DAT_007abfa0);
  if (local_dc == (int *)0x0) {
    return param_2;
  }
  if (DAT_007a0b9c == 0) {
    bVar4 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar4 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar5 = true;
      goto LAB_0060f44e;
    }
  }
  bVar5 = false;
LAB_0060f44e:
  puVar10 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar10,&local_e0,(int)local_dc);
  if (bVar5) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*local_e0 + 0x30))(local_dc);
  FUN_00574ba0();
  if (bVar4) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  return param_2;
}

