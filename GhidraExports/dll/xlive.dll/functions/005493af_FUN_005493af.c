// FUN_005493af at 005493af

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */
/* WARNING: Removing unreachable block (ram,0x005494f6) */
/* WARNING: Removing unreachable block (ram,0x0054945f) */

void FUN_005493af(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  HMODULE hModule;
  FARPROC pFVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int local_48;
  char local_41;
  byte local_3c [48];
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x5493bb;
  local_8 = 0xfffffffe;
  iVar6 = 0xfe;
  local_48 = 7;
  do {
    iVar1 = FUN_00548f42();
    if (iVar1 != 0) {
      uVar2 = FUN_00547326(iVar6);
      FUN_004fe8ef(param_1,param_2,param_3);
      FUN_00547326(uVar2);
    }
    iVar6 = iVar6 + -1;
    local_48 = local_48 + -1;
  } while (local_48 != 0);
  iVar6 = FUN_00500f38();
  if (iVar6 != 0) {
    local_48 = 0;
    if (DAT_00a6f998 != 0) {
      local_48 = FUN_004fe8ef(param_1,param_2,param_3);
      local_41 = '\0';
      pbVar4 = local_3c;
      uVar5 = 0;
      iVar6 = (int)&DAT_00405718 - (int)pbVar4;
      do {
        if (local_3c + 0xc <= pbVar4) break;
        *pbVar4 = pbVar4[iVar6] ^ (&DAT_004056ac)[uVar5];
        pbVar4 = pbVar4 + 1;
        uVar5 = (uVar5 + 1) % 9;
      } while (pbVar4 + iVar6 < &DAT_00405724);
      *pbVar4 = 0;
      hModule = GetModuleHandleA((LPCSTR)local_3c);
      if (hModule != (HMODULE)0x0) {
        pbVar4 = local_3c;
        uVar5 = 0;
        iVar6 = (int)&DAT_00405724 - (int)pbVar4;
        do {
          if (local_3c + 0xe <= pbVar4) break;
          *pbVar4 = pbVar4[iVar6] ^ (&DAT_004056ac)[uVar5];
          pbVar4 = pbVar4 + 1;
          uVar5 = (uVar5 + 1) % 9;
        } while (pbVar4 + iVar6 < &DAT_00405732);
        *pbVar4 = 0;
        pFVar3 = GetProcAddress(hModule,(LPCSTR)local_3c);
        if (pFVar3 != (FARPROC)0x0) {
          local_41 = (char)*pFVar3;
        }
      }
      pbVar4 = local_3c;
      uVar5 = 0;
      do {
        if (local_3c + 4 <= pbVar4) break;
        *pbVar4 = *pbVar4 ^ (&DAT_004056ac)[uVar5];
        pbVar4 = pbVar4 + 1;
        uVar5 = (uVar5 + 1) % 9;
      } while (pbVar4 < local_3c + 4);
      *pbVar4 = 0;
      if (local_41 == -0x34) {
        local_48 = local_48 >> 0x1a;
      }
    }
    local_8 = 0xfffffffe;
    if ((param_1 != -0x80000000) || (local_48 != 1)) {
      FUN_004fec6e();
    }
  }
  FUN_0055f2b0();
  return;
}

