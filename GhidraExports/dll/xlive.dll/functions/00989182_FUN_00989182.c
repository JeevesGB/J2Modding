// FUN_00989182 at 00989182

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */
/* WARNING: Removing unreachable block (ram,0x00989432) */
/* WARNING: Removing unreachable block (ram,0x00989442) */
/* WARNING: Removing unreachable block (ram,0x00989467) */
/* WARNING: Removing unreachable block (ram,0x00989475) */
/* WARNING: Removing unreachable block (ram,0x00989479) */
/* WARNING: Removing unreachable block (ram,0x00989492) */
/* WARNING: Removing unreachable block (ram,0x00989497) */
/* WARNING: Removing unreachable block (ram,0x0098949b) */
/* WARNING: Removing unreachable block (ram,0x0098949f) */
/* WARNING: Removing unreachable block (ram,0x009894a6) */
/* WARNING: Removing unreachable block (ram,0x009894b6) */
/* WARNING: Removing unreachable block (ram,0x00989439) */
/* WARNING: Removing unreachable block (ram,0x0098928c) */
/* WARNING: Removing unreachable block (ram,0x00989248) */

void FUN_00989182(undefined4 *param_1)

{
  HANDLE pvVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  FARPROC pFVar5;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_6c [2];
  undefined4 local_64;
  undefined4 *local_60;
  int local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  HMODULE local_48;
  char local_3d;
  byte local_3c [48];
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x98918e;
  local_60 = param_1;
  local_58 = 0;
  local_4c = 0;
  local_64 = 1;
  uRam000031f8 = 0x5d;
  local_8 = 0xfffffffe;
  memset((void *)param_1[1],0,0x3c);
  local_58 = FUN_0098c1db(*param_1);
  pbVar2 = local_3c;
  uVar3 = 0;
  iVar4 = (int)&DAT_004605d0 - (int)pbVar2;
  do {
    if (local_3c + 9 <= pbVar2) break;
    *pbVar2 = pbVar2[iVar4] ^ (&DAT_004605a4)[uVar3];
    pbVar2 = pbVar2 + 1;
    uVar3 = (uVar3 + 1) % 9;
  } while (pbVar2 + iVar4 < &DAT_004605d9);
  *pbVar2 = 0;
  local_48 = LoadLibraryA((LPCSTR)local_3c);
  pFVar5 = (FARPROC)0x0;
  local_3d = '7';
  if (local_48 != (HMODULE)0x0) {
    pbVar2 = local_3c;
    uVar3 = 0;
    iVar4 = (int)&DAT_004605dc - (int)pbVar2;
    do {
      if (local_3c + 0x19 <= pbVar2) break;
      *pbVar2 = pbVar2[iVar4] ^ (&DAT_004605a4)[uVar3];
      pbVar2 = pbVar2 + 1;
      uVar3 = (uVar3 + 1) % 9;
    } while (pbVar2 + iVar4 < &DAT_004605f5);
    *pbVar2 = 0;
    pFVar5 = GetProcAddress(local_48,(LPCSTR)local_3c);
  }
  pbVar2 = local_3c;
  uVar3 = 0;
  do {
    if (local_3c + 4 <= pbVar2) break;
    *pbVar2 = *pbVar2 ^ (&DAT_004605a4)[uVar3];
    pbVar2 = pbVar2 + 1;
    uVar3 = (uVar3 + 1) % 9;
  } while (pbVar2 < local_3c + 4);
  *pbVar2 = 0;
  if (pFVar5 != (FARPROC)0x0) {
    local_6c[0] = 0;
    uVar9 = 0;
    uVar8 = 4;
    piVar7 = local_6c;
    uVar6 = 7;
    pvVar1 = GetCurrentProcess();
    iVar4 = (*pFVar5)(pvVar1,uVar6,piVar7,uVar8,uVar9);
    if ((iVar4 == 0) && (local_6c[0] != 0)) {
      local_3d = '5';
    }
  }
  if (local_48 != (HMODULE)0x0) {
    FreeLibrary(local_48);
  }
  if ((local_3d + -0x30) / 3 != 1) {
    if (local_58 == 0) {
      local_4c = 0x80070490;
    }
    else {
      local_48 = (HMODULE)FUN_0098d224(2);
      local_54 = 2;
      local_50 = (ushort)((ushort)(in_NT & 1) * 0x4000 | (ushort)(in_IF & 1) * 0x200 |
                          (ushort)(in_TF & 1) * 0x100 | 0x40 | (ushort)(in_AF & 1) * 0x10 | 4) |
                 0x107;
      local_8 = 0xfffffffe;
    }
  }
  if (local_58 != 0) {
    FUN_0098e5a1();
  }
  FUN_0055f2b0();
  return;
}

