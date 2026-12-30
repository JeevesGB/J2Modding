// FUN_009887cd at 009887cd

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */
/* WARNING: Removing unreachable block (ram,0x009889c9) */

void FUN_009887cd(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  HMODULE hModule;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  FARPROC local_6c;
  byte local_3c [48];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00a1f7d0;
  uStack_c = 0x9887d9;
  pbVar3 = local_3c;
  uVar4 = 0;
  iVar5 = (int)&DAT_004605b0 - (int)pbVar3;
  do {
    if (local_3c + 0xc <= pbVar3) break;
    *pbVar3 = pbVar3[iVar5] ^ (&DAT_004605a4)[uVar4];
    pbVar3 = pbVar3 + 1;
    uVar4 = (uVar4 + 1) % 9;
  } while (pbVar3 + iVar5 < &DAT_004605bc);
  *pbVar3 = 0;
  hModule = GetModuleHandleA((LPCSTR)local_3c);
  pbVar3 = local_3c;
  uVar4 = 0;
  do {
    if (local_3c + 4 <= pbVar3) break;
    *pbVar3 = *pbVar3 ^ (&DAT_004605a4)[uVar4];
    pbVar3 = pbVar3 + 1;
    uVar4 = (uVar4 + 1) % 9;
  } while (pbVar3 < local_3c + 4);
  *pbVar3 = 0;
  local_6c = (FARPROC)0x0;
  if (hModule != (HMODULE)0x0) {
    pbVar3 = local_3c;
    uVar4 = 0;
    iVar5 = (int)&DAT_004605bc - (int)pbVar3;
    do {
      if (local_3c + 0x11 <= pbVar3) break;
      *pbVar3 = pbVar3[iVar5] ^ (&DAT_004605a4)[uVar4];
      pbVar3 = pbVar3 + 1;
      uVar4 = (uVar4 + 1) % 9;
    } while (pbVar3 + iVar5 < &DAT_004605cd);
    *pbVar3 = 0;
    local_6c = GetProcAddress(hModule,(LPCSTR)local_3c);
    pbVar3 = local_3c;
    uVar4 = 0;
    do {
      if (local_3c + 4 <= pbVar3) break;
      *pbVar3 = *pbVar3 ^ (&DAT_004605a4)[uVar4];
      pbVar3 = pbVar3 + 1;
      uVar4 = (uVar4 + 1) % 9;
    } while (pbVar3 < local_3c + 4);
    *pbVar3 = 0;
  }
  bVar2 = false;
  if ((local_6c != (FARPROC)0x0) && (iVar5 = (*local_6c)(), iVar5 != 0)) {
    bVar2 = true;
  }
  if (bVar2) {
    uVar7 = 0x20;
    uVar6 = 0;
    iVar5 = rand();
    FUN_005386f9(0xfc,iVar5 % 0x7f9f + 0x58061,uVar6,param_1,uVar7);
  }
  else if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 0)) {
    local_8 = (undefined *)0x2;
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_0055f2b0();
  return;
}

