// FUN_00988e34 at 00988e34

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */
/* WARNING: Removing unreachable block (ram,0x00989093) */

void FUN_00988e34(int *param_1)

{
  char *pcVar1;
  HMODULE pHVar2;
  FARPROC pFVar3;
  byte *pbVar4;
  dword *pdVar5;
  uint uVar6;
  int iVar7;
  int local_74;
  int local_70;
  uint local_68;
  char local_59;
  byte local_58 [28];
  byte local_3c [48];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00a1f830;
  uStack_c = 0x988e40;
  local_59 = '\0';
  pbVar4 = local_3c;
  uVar6 = 0;
  iVar7 = (int)&DAT_004605b0 - (int)pbVar4;
  do {
    if (local_3c + 0xc <= pbVar4) break;
    *pbVar4 = pbVar4[iVar7] ^ (&DAT_004605a4)[uVar6];
    pbVar4 = pbVar4 + 1;
    uVar6 = (uVar6 + 1) % 9;
  } while (pbVar4 + iVar7 < &DAT_004605bc);
  *pbVar4 = 0;
  pHVar2 = GetModuleHandleA((LPCSTR)local_3c);
  if (pHVar2 != (HMODULE)0x0) {
    pbVar4 = local_3c;
    uVar6 = 0;
    iVar7 = (int)&DAT_0046061c - (int)pbVar4;
    do {
      if (local_3c + 0xf <= pbVar4) break;
      *pbVar4 = pbVar4[iVar7] ^ (&DAT_004605a4)[uVar6];
      pbVar4 = pbVar4 + 1;
      uVar6 = (uVar6 + 1) % 9;
    } while (pbVar4 + iVar7 < &DAT_0046062b);
    *pbVar4 = 0;
    pFVar3 = GetProcAddress(pHVar2,(LPCSTR)local_3c);
    if (pFVar3 != (FARPROC)0x0) {
      local_59 = (char)*pFVar3;
    }
  }
  pbVar4 = local_3c;
  uVar6 = 0;
  do {
    if (local_3c + 4 <= pbVar4) break;
    *pbVar4 = *pbVar4 ^ (&DAT_004605a4)[uVar6];
    pbVar4 = pbVar4 + 1;
    uVar6 = (uVar6 + 1) % 9;
  } while (pbVar4 < local_3c + 4);
  *pbVar4 = 0;
  if (local_59 == -0x34) {
    FUN_005386f9(0xfc,0x58002,0,param_1,0x10);
  }
  else if (((int *)*param_1 != (int *)0x0) && (*(int *)*param_1 != 0)) {
    local_68 = 1;
    pdVar5 = &DWORD_00a276a4;
    local_74 = 0;
    do {
      local_70 = 0;
      if (*(int *)(*pdVar5 + 0x400000) != 0) {
        iVar7 = 0;
        do {
          pcVar1 = *(char **)(pdVar5[4] + 0x400000 + iVar7);
          if ((pcVar1 != (char *)0x0) && (*pcVar1 == -0x34)) {
            local_68 = local_68 | 0xcc;
          }
          local_70 = local_70 + 1;
          iVar7 = local_70 * 4;
        } while (((int *)(*pdVar5 + 0x400000))[local_70] != 0);
      }
      local_74 = local_74 + 1;
      pdVar5 = &DWORD_00a276a4 + local_74 * 5;
    } while (*pdVar5 != 0);
    if (local_68 < 0x41) {
      local_8 = (undefined *)0xfffffffe;
      FUN_009929a2(param_1);
      pbVar4 = local_58;
      uVar6 = 0;
      iVar7 = (int)&DAT_004605b0 - (int)pbVar4;
      do {
        if (local_58 + 0xc <= pbVar4) break;
        *pbVar4 = pbVar4[iVar7] ^ (&DAT_004605a4)[uVar6];
        pbVar4 = pbVar4 + 1;
        uVar6 = (uVar6 + 1) % 9;
      } while (pbVar4 + iVar7 < &DAT_004605bc);
      *pbVar4 = 0;
      pHVar2 = GetModuleHandleA((LPCSTR)local_58);
      if (pHVar2 != (HMODULE)0x0) {
        pbVar4 = local_58;
        uVar6 = 0;
        iVar7 = (int)&DAT_00460610 - (int)pbVar4;
        do {
          if (local_58 + 0xb <= pbVar4) break;
          *pbVar4 = pbVar4[iVar7] ^ (&DAT_004605a4)[uVar6];
          pbVar4 = pbVar4 + 1;
          uVar6 = (uVar6 + 1) % 9;
        } while (pbVar4 + iVar7 < &DAT_0046061b);
        *pbVar4 = 0;
        GetProcAddress(pHVar2,(LPCSTR)local_58);
      }
      pbVar4 = local_58;
      uVar6 = 0;
      do {
        if (local_58 + 4 <= pbVar4) break;
        *pbVar4 = *pbVar4 ^ (&DAT_004605a4)[uVar6];
        pbVar4 = pbVar4 + 1;
        uVar6 = (uVar6 + 1) % 9;
      } while (pbVar4 < local_58 + 4);
    }
  }
  FUN_0055f2b0();
  return;
}

