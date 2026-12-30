// FUN_004d2f5e at 004d2f5e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_004d2f5e(void)

{
  undefined8 uVar1;
  DWORD DVar2;
  uint uVar3;
  BOOL BVar4;
  DWORD DVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  _SYSTEM_INFO local_34;
  DWORD local_10 [2];
  uint local_8;
  
  uVar1 = rdtsc();
  DAT_00ab5574 = (uint)uVar1;
  DVar2 = GetVersion();
  DAT_00a64944 = DVar2 & 0x80000000;
  if (DAT_00a6d328 == 0) {
    uVar3 = FUN_00872361();
    if ((int)uVar3 < 0) {
      return uVar3;
    }
    DAT_00a6d328 = 1;
  }
  GetSystemInfo(&local_34);
  if ((int)local_34.lpMinimumApplicationAddress + 0x80000000U < 0x12be001) {
    local_34.lpMinimumApplicationAddress = (LPVOID)0x812be000;
  }
  _DAT_00a68c98 = (int)local_34.lpMinimumApplicationAddress + 0xffffU & 0xffff0000;
  if (0x3fffff < (int)local_34.lpMaximumApplicationAddress + 0x80000000U) {
    local_34.lpMaximumApplicationAddress = (LPVOID)0x80400000;
  }
  DAT_00ab6164 = (uint)local_34.lpMaximumApplicationAddress & 0xffff0000;
  _DAT_00a71740 = DAT_00ab6164 - _DAT_00a68c98 >> 0x10;
  if (DAT_00a6e2dc < 0x100) {
    do {
      uVar3 = FUN_00872361();
      if ((int)uVar3 < 0) {
        return uVar3;
      }
      DAT_00a6e2dc = DAT_00a6e2dc + 1;
    } while (DAT_00a6e2dc < 0x100);
    if ((int)uVar3 < 0) {
      return uVar3;
    }
  }
  BVar4 = VirtualProtect(&DAT_00a2a228,0x32000,0x40,local_10);
  if (BVar4 == 0) {
    DVar5 = GetLastError();
    DVar2 = DVar5;
    if (DVar5 == 0) {
      DVar2 = 0x54f;
    }
    if (DVar5 < 0x80000000) {
      DVar2 = DVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    local_8 = 0;
    do {
      uVar3 = 0;
      uVar8 = 0xeb9001;
      do {
        DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
        uVar3 = uVar3 << 0x10 | DAT_00ab5574 >> 0x10;
        uVar8 = uVar8 >> 0x10;
      } while (uVar8 != 0);
      puVar6 = (undefined4 *)(&DAT_00a2a228 + local_8 * 0x5000);
      iVar9 = 0x1400;
      iVar7 = (uVar3 % 0xeb9001 + 0x400003 & 0xfffffffc) - (int)puVar6;
      do {
        *puVar6 = *(undefined4 *)(iVar7 + (int)puVar6);
        puVar6 = puVar6 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      uVar3 = local_8 + 1;
      *(undefined4 *)(&DAT_00ab7750 + local_8 * 4) = 0xc32d;
      local_8 = uVar3;
    } while (uVar3 < 10);
    DVar2 = 0;
  }
  if (-1 < (int)DVar2) {
    if (DAT_00a71098 != 0) {
      _DAT_00a710a8 = &DAT_00a710c0 + DAT_00a71090;
      _DAT_00a710a0 = &DAT_00a710c0;
      _DAT_00a710b0 = &DAT_00a710c0 + DAT_00a71090 + _DAT_00a71094;
      _DAT_00a710b8 = &DAT_00a710c0 + DAT_00a71098 + DAT_00a71090 + _DAT_00a71094;
    }
    DVar2 = 0;
  }
  return DVar2;
}

