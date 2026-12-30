// FUN_00500a56 at 00500a56

void FUN_00500a56(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  HMODULE hModule;
  FARPROC pFVar4;
  byte *pbVar5;
  uint uVar6;
  char local_25;
  byte local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_005454fe(DAT_00a6e8d0);
  FUN_004fff21(param_1);
  if (DAT_00a6e8e8 == 1) {
    uVar2 = FUN_00547326(0xff);
    FUN_004fe988();
    iVar3 = FUN_005490af();
    FUN_004fe9a0();
    FUN_00547326(uVar2);
    uVar6 = 0;
    if (iVar3 < 0) {
      if (iVar3 == -0x7ffffff6) goto LAB_00500c81;
      DAT_00a6e8e8 = 0;
    }
    else {
      DAT_00a6e8e8 = 2;
      if (*(char *)((int)ProcessEnvironmentBlock + 2) != '\0') {
        DAT_00a6e8e8 = 0x2b5;
      }
      pbVar5 = local_24;
      local_25 = '\0';
      iVar3 = (int)&DAT_00402f6c - (int)pbVar5;
      do {
        if (local_24 + 0xc <= pbVar5) break;
        *pbVar5 = pbVar5[iVar3] ^ (&DAT_00402f60)[uVar6];
        pbVar5 = pbVar5 + 1;
        uVar6 = (uVar6 + 1) % 9;
      } while (pbVar5 + iVar3 < &DAT_00402f78);
      *pbVar5 = 0;
      hModule = GetModuleHandleA((LPCSTR)local_24);
      if (hModule != (HMODULE)0x0) {
        pbVar5 = local_24;
        uVar6 = 0;
        iVar3 = (int)&DAT_00402f78 - (int)pbVar5;
        do {
          if (local_24 + 0xf <= pbVar5) break;
          *pbVar5 = pbVar5[iVar3] ^ (&DAT_00402f60)[uVar6];
          pbVar5 = pbVar5 + 1;
          uVar6 = (uVar6 + 1) % 9;
        } while (pbVar5 + iVar3 < &DAT_00402f87);
        *pbVar5 = 0;
        pFVar4 = GetProcAddress(hModule,(LPCSTR)local_24);
        if (pFVar4 != (FARPROC)0x0) {
          local_25 = (char)*pFVar4;
        }
      }
      pbVar5 = local_24;
      uVar6 = 0;
      do {
        if (local_24 + 4 <= pbVar5) break;
        *pbVar5 = *pbVar5 ^ (&DAT_00402f60)[uVar6];
        uVar6 = (uVar6 + 1) % 9;
        pbVar5 = pbVar5 + 1;
      } while (pbVar5 < local_24 + 4);
      *pbVar5 = 0;
      if (local_25 == -0x34) {
        DAT_00a6e8ec = DAT_00a6e8ec * 0x98;
      }
      FUN_0054913c();
      piVar1 = DAT_00a6e8e0;
      DAT_00a6e8ec = DAT_00a6e8ec + DAT_00a6e8e0[4];
      *DAT_00a6e8e0 = DAT_00a6e8e4;
      DAT_00a6e8e4 = (int)piVar1;
      FUN_008c9297(3);
      FUN_0044fc25();
      iVar3 = DAT_00a6e8e0[4];
      FUN_008c9297(4);
      FUN_00452299(iVar3);
      iVar3 = DAT_00a6e8ec;
      FUN_008c9297(5);
      FUN_00452299(iVar3);
      InterlockedExchange(&DAT_00a6e8b0,0x10);
      DAT_00a6e8d4 = 1;
      InterlockedIncrement((LONG *)&DAT_00a6e8cc);
      InterlockedIncrement((LONG *)&DAT_00a6e8cc);
      InterlockedIncrement((LONG *)&DAT_00a6e8dc);
      InterlockedIncrement((LONG *)&DAT_00a6e8dc);
    }
    SetEvent(DAT_00a6e9a4);
  }
LAB_00500c81:
  InterlockedDecrement((LONG *)&DAT_00a6e8dc);
  FUN_00545517();
  FUN_0045228a();
  return;
}

