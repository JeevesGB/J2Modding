// FUN_0053fb40 at 0053fb40

uint FUN_0053fb40(void)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  int *local_58;
  undefined2 local_54;
  undefined2 local_52;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined1 local_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 *local_30;
  undefined1 auStack_2c [12];
  undefined4 local_20;
  
  if (DAT_007d47f4 != 0) {
    return DAT_007d47f8;
  }
  piVar2 = (int *)FUN_0053f970();
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)
           FUN_0056e300(-(uint)((int)((ulonglong)DAT_0079a2fc * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)DAT_0079a2fc * 4),0x10,0,0,piVar3);
  local_54 = 1;
  local_52 = 1;
  uVar8 = 0;
  local_20 = 0;
  stack0xffffffc4 = ZEXT412(0x400b0);
  local_40._0_4_ = 0x24;
  local_46 = 0x10;
  local_50 = 0x5622;
  local_48 = 2;
  local_4c = 0xac44;
  local_44 = 0;
  uStack_38 = 0x80;
  uStack_34 = 0;
  auStack_2c = SUB1612((undefined1  [16])0x0,4);
  local_30 = &local_54;
  bVar1 = false;
  local_58 = (int *)0x0;
  puVar6 = puVar4;
  if (piVar2 != (int *)0x0) {
    do {
      if (bVar1) break;
      iVar5 = (**(code **)(*DAT_007a0acc + 0xc))(DAT_007a0acc,local_40,puVar6,0);
      if (-1 < iVar5) {
        uVar8 = uVar8 + 1;
        (**(code **)(*(int *)*puVar6 + 0x3c))((int *)*puVar6,0xffffd8f0);
        iVar5 = (**(code **)(*(int *)*puVar6 + 0x30))((int *)*puVar6,0,8,2);
        if (iVar5 != 0) {
          bVar1 = true;
        }
      }
      local_58 = (int *)((int)local_58 + 1);
      puVar6 = puVar6 + 1;
    } while (local_58 < piVar2);
  }
  uVar7 = 0;
  if (uVar8 != 0) {
    do {
      (**(code **)(*(int *)puVar4[uVar7] + 8))((int *)puVar4[uVar7]);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  bVar9 = DAT_007a0b9c != 0;
  if (bVar9) {
    EnterCriticalSection(DAT_007abfa0);
  }
  if (puVar4 == (undefined4 *)0x0) {
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  else {
    bVar10 = DAT_007a0b9c != 0;
    if (bVar10) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar6 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar6,(int *)&local_58,(int)puVar4);
    if (bVar10) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*local_58 + 0x30))(puVar4);
    FUN_00574ba0();
    if (bVar9) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  DAT_007d47f4 = 1;
  DAT_007d47f8 = (uint)!bVar1;
  return (uint)!bVar1;
}

