// FUN_00982d3e at 00982d3e

void FUN_00982d3e(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  DWORD dwErrCode;
  undefined *puVar5;
  int iVar6;
  undefined *lpAddress;
  int iVar7;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0xc);
  uVar2 = *puVar1;
  puVar5 = (undefined *)((int)puVar1 + 3);
  if ((puVar5 < &DAT_00a2a228) || ((undefined *)0xa5c227 < puVar5)) {
    lpAddress = (undefined *)0x0;
  }
  else {
    lpAddress = &DAT_00a2a228 + (((int)puVar1 - 0xa2a225U) / 0x5000) * 0x5000;
  }
  if (lpAddress == (undefined *)0x0) {
    lpAddress = (undefined *)((uint)puVar5 & 0xffff0000);
  }
  iVar7 = (int)puVar1 + (-0x3c - (int)lpAddress);
  if (iVar7 < 0) {
    iVar7 = 0;
  }
  local_8 = 0xebdfc1;
  uVar3 = 0;
  do {
    DAT_00ab5574 = DAT_00ab5574 * 0x343fd + 0x269ec3;
    uVar3 = uVar3 << 0x10 | DAT_00ab5574 >> 0x10;
    local_8 = local_8 >> 0x10;
  } while (local_8 != 0);
  iVar6 = 0x10;
  puVar4 = (undefined4 *)((uint)(lpAddress + iVar7 + 3) & 0xfffffffc);
  iVar7 = (uVar3 % 0xebdfc1 + 0x400003 & 0xfffffffc) - (int)puVar4;
  do {
    *puVar4 = *(undefined4 *)(iVar7 + (int)puVar4);
    puVar4 = puVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if ((lpAddress < &DAT_00a2a228) || ((undefined *)0xa5c227 < lpAddress)) {
    puVar5 = (undefined *)0x0;
  }
  else {
    puVar5 = &DAT_00a2a228 + ((uint)(lpAddress + -0xa2a228) / 0x5000) * 0x5000;
  }
  if (puVar5 == (undefined *)0x0) {
    dwErrCode = GetLastError();
    VirtualFree(lpAddress,0,0x8000);
    SetLastError(dwErrCode);
  }
  else {
    *(undefined4 *)(&DAT_00ab7750 + ((uint)(lpAddress + -0xa2a228) / 0x5000) * 4) = 0xc32d;
  }
  *(uint *)(param_1 + 8) = (uVar2 >> 1 & 0xfffffff) + 0x400000;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 4;
  return;
}

