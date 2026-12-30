// FUN_0099f89a at 0099f89a

void FUN_0099f89a(undefined4 param_1,uint param_2,int param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  undefined4 *local_124;
  undefined4 local_120;
  uint local_11c;
  undefined4 local_118;
  uint local_114;
  int local_110;
  undefined4 local_10c [64];
  undefined1 local_c [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_124 = local_10c;
  if ((param_3 != 0) && ((param_2 & 0xffff0000) == 0x90000)) {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_3 + 4);
    EnterCriticalSection(lpCriticalSection);
    iVar1 = FUN_0099ecb6(0x8001);
    if ((iVar1 == 0) || (iVar2 = FUN_0099f729(*(undefined4 *)(iVar1 + 4)), iVar2 == 0)) {
      LeaveCriticalSection(lpCriticalSection);
    }
    else {
      local_120 = param_1;
      local_11c = param_2;
      local_118 = *(undefined4 *)(iVar1 + 4);
      local_114 = *(uint *)(iVar2 + 0x14);
      if (0x1f < local_114) {
        local_114 = 0x20;
      }
      uVar7 = 0;
      iVar1 = *(int *)(iVar2 + 0x1c);
      if (local_114 != 0) {
        uVar3 = 0;
        do {
          puVar4 = (undefined4 *)FUN_0099ecb6(*(undefined4 *)(iVar1 + uVar3 * 4));
          if (puVar4 != (undefined4 *)0x0) {
            *local_124 = *puVar4;
            local_124[1] = puVar4[1];
            local_124 = local_124 + 2;
          }
          uVar7 = uVar7 + 1;
          uVar3 = uVar7 & 0xffff;
        } while (uVar3 < local_114);
      }
      uVar7 = 0;
      local_110 = 0;
      iVar1 = *(int *)(iVar2 + 0x20);
      uVar3 = 0;
      if (*(int *)(iVar2 + 0x18) != 0) {
        do {
          pbVar5 = (byte *)FUN_0099ed5e(*(undefined4 *)(iVar1 + uVar7 * 4));
          if (((pbVar5 != (byte *)0x0) && ((*pbVar5 & 1) == 0)) &&
             (iVar6 = FUN_0099f670(local_124,pbVar5 + 8,local_c + -(int)local_124), 0 < iVar6)) {
            local_124 = (undefined4 *)((int)local_124 + iVar6);
            local_110 = local_110 + 1;
          }
          uVar3 = uVar3 + 1;
          uVar7 = uVar3 & 0xffff;
        } while (uVar7 < *(uint *)(iVar2 + 0x18));
      }
      LeaveCriticalSection(lpCriticalSection);
      FUN_0053831d(0xfc,0x58018,&local_120,(int)local_124 - (int)&local_120);
    }
  }
  FUN_0045228a(param_3);
  return;
}

