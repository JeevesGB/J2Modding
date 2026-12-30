// FUN_00540bcf at 00540bcf

/* WARNING: Removing unreachable block (ram,0x00540dff) */
/* WARNING: Removing unreachable block (ram,0x00540e1e) */
/* WARNING: Removing unreachable block (ram,0x00540e2d) */

void FUN_00540bcf(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  HANDLE pvVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  DWORD unaff_EDI;
  undefined6 uVar8;
  HMODULE *hTargetProcessHandle;
  LPHANDLE lpTargetHandle;
  DWORD dwDesiredAccess;
  BOOL BVar9;
  uint local_650;
  HMODULE local_64c;
  undefined4 local_648;
  undefined1 local_644 [388];
  undefined4 local_4c0 [295];
  byte local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(local_644,0,0x620);
  uVar5 = 0;
  puVar2 = local_4c0;
  do {
    puVar2[-0x61] = *(undefined4 *)(param_1 + uVar5 * 8);
    puVar2[-0x60] = *(undefined4 *)(param_1 + 4 + uVar5 * 8);
    *puVar2 = 0;
    uVar5 = uVar5 + 1;
    puVar2 = puVar2 + 0x62;
  } while (uVar5 < 4);
  BVar9 = 2;
  dwDesiredAccess = 0;
  lpTargetHandle = (LPHANDLE)0x0;
  hTargetProcessHandle = &local_64c;
  local_650 = 0x1000;
  pvVar3 = GetCurrentProcess();
  GetCurrentThread();
  uVar8 = FUN_004d3732();
  out((short)((uint6)uVar8 >> 0x20),(int)uVar8);
  uVar5 = *(int *)((int)uVar8 + -0x74) * -0x36;
  pbVar6 = (byte *)(uVar5 - 1);
  *pbVar6 = *pbVar6 ^ (byte)((uint6)uVar8 >> 0x20);
  BVar9 = DuplicateHandle((HANDLE)(uVar5 & 0xffffff00),pvVar3,hTargetProcessHandle,lpTargetHandle,
                          dwDesiredAccess,BVar9,unaff_EDI);
  if (BVar9 != 0) {
    local_650 = 0x57b9fff0;
    pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&DAT_0062d7a0,
                          local_64c,0,&local_648);
    if (pvVar3 != (HANDLE)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_008f1e09();
    }
  }
  if ((local_650 & 0xe5937cb2) < 0x4c9fa) {
                    /* WARNING: Subroutine does not return */
    FUN_00a20549();
  }
  pbVar6 = local_24;
  uVar5 = 0;
  local_648._3_1_ = 0;
  iVar7 = (int)&DAT_0040426c - (int)pbVar6;
  do {
    if (local_24 + 9 <= pbVar6) break;
    *pbVar6 = pbVar6[iVar7] ^ (&DAT_00404254)[uVar5];
    uVar5 = (uVar5 + 1) % 9;
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 + iVar7 < &DAT_00404275);
  *pbVar6 = 0;
  local_64c = LoadLibraryA((LPCSTR)local_24);
  if (local_64c == (HMODULE)0x0) {
    pbVar6 = local_24;
    uVar5 = 0;
    do {
      if (local_24 + 4 <= pbVar6) break;
      *pbVar6 = *pbVar6 ^ (&DAT_00404254)[uVar5];
      uVar5 = (uVar5 + 1) % 9;
      pbVar6 = pbVar6 + 1;
    } while (pbVar6 < local_24 + 4);
    *pbVar6 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_0090bb64();
  }
  pcVar4 = (char *)FUN_004d3732();
  *pcVar4 = *pcVar4 + (char)pcVar4;
  pcVar1 = (code *)swi(0x66);
  (*pcVar1)();
  pbVar6 = local_24;
  uVar5 = 0;
  iVar7 = (int)&DAT_00404278 - (int)pbVar6;
  do {
    if (local_24 + 0x18 <= pbVar6) break;
    *pbVar6 = pbVar6[iVar7] ^ (&DAT_00404254)[uVar5];
    uVar5 = (uVar5 + 1) % 9;
    pbVar6 = pbVar6 + 1;
  } while (pbVar6 + iVar7 < &DAT_00404290);
  *pbVar6 = 1;
  GetProcAddress(local_64c,(LPCSTR)local_24);
                    /* WARNING: Subroutine does not return */
  FUN_0090bb64();
}

