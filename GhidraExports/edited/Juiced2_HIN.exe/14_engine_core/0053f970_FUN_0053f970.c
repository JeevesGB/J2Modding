// FUN_0053f970 at 0053f970

uint FUN_0053f970(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  int *local_60;
  int iStack_5c;
  uint uStack_58;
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
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(-(uint)((int)(ZEXT48(DAT_0079a2fc) * 4 >> 0x20) != 0) |
                       (uint)(ZEXT48(DAT_0079a2fc) * 4),0x10,0,0,piVar1);
  local_20 = 0;
  stack0xffffffc4 = ZEXT412(0xb4);
  local_40._0_4_ = 0x24;
  if (DAT_007a0c10 != 0) {
    _local_40 = ZEXT816(0x80b400000024);
  }
  local_54 = 1;
  local_52 = 1;
  uVar7 = 0;
  local_46 = 0x10;
  local_50 = 0x5622;
  local_48 = 2;
  local_4c = 0xac44;
  local_44 = 0;
  uStack_38 = 0x80;
  auStack_2c = SUB1612((undefined1  [16])0x0,4);
  local_30 = &local_54;
  local_60 = (int *)0x0;
  iVar5 = iVar2;
  if (DAT_0079a2fc != (int *)0x0) {
    do {
      iVar3 = (**(code **)(*DAT_007a0acc + 0xc))(DAT_007a0acc,local_40,iVar5,0);
      if (-1 < iVar3) {
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + 4;
      }
      local_60 = (int *)((int)local_60 + 1);
    } while (local_60 < DAT_0079a2fc);
  }
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      piVar1 = *(int **)(iVar2 + uVar6 * 4);
      (**(code **)(*piVar1 + 8))(piVar1);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  bVar8 = DAT_007a0b9c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_007abfa0);
  }
  uStack_58 = (uint)bVar8;
  if (iVar2 == 0) {
    if (uStack_58 != 0) {
      LeaveCriticalSection(DAT_007abfa0);
      return uVar7;
    }
  }
  else {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    puVar4 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar4,(int *)&local_60,iVar2);
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*local_60 + 0x30))(iVar2);
    FUN_00574ba0();
    if (iStack_5c != 0) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  return uVar7;
}

