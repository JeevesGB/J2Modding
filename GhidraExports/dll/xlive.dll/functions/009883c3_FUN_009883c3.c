// FUN_009883c3 at 009883c3

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

void FUN_009883c3(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  ushort uVar3;
  HMODULE hModule;
  HANDLE pvVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  FARPROC pFVar8;
  undefined4 uVar9;
  HMODULE *ppHVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_60;
  uint local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  HMODULE local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  byte local_3c [48];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00a1f798;
  uStack_c = 0x9883cf;
  local_40 = param_1;
  local_48 = 0;
  pbVar5 = local_3c;
  uVar6 = 0;
  iVar7 = (int)&DAT_004605d0 - (int)pbVar5;
  do {
    if (local_3c + 9 <= pbVar5) break;
    *pbVar5 = pbVar5[iVar7] ^ (&DAT_004605a4)[uVar6];
    pbVar5 = pbVar5 + 1;
    uVar6 = (uVar6 + 1) % 9;
  } while (pbVar5 + iVar7 < &DAT_004605d9);
  *pbVar5 = 0;
  hModule = GetModuleHandleA((LPCSTR)local_3c);
  pbVar5 = local_3c;
  uVar6 = 0;
  do {
    if (local_3c + 4 <= pbVar5) break;
    *pbVar5 = *pbVar5 ^ (&DAT_004605a4)[uVar6];
    pbVar5 = pbVar5 + 1;
    uVar6 = (uVar6 + 1) % 9;
  } while (pbVar5 < local_3c + 4);
  *pbVar5 = 0;
  pFVar8 = (FARPROC)0x0;
  if (hModule != (HMODULE)0x0) {
    pbVar5 = local_3c;
    uVar6 = 0;
    iVar7 = (int)&DAT_004605dc - (int)pbVar5;
    do {
      if (local_3c + 0x19 <= pbVar5) break;
      *pbVar5 = pbVar5[iVar7] ^ (&DAT_004605a4)[uVar6];
      pbVar5 = pbVar5 + 1;
      uVar6 = (uVar6 + 1) % 9;
    } while (pbVar5 + iVar7 < &DAT_004605f5);
    *pbVar5 = 0;
    pFVar8 = GetProcAddress(hModule,(LPCSTR)local_3c);
    pbVar5 = local_3c;
    uVar6 = 0;
    do {
      if (local_3c + 4 <= pbVar5) break;
      *pbVar5 = *pbVar5 ^ (&DAT_004605a4)[uVar6];
      pbVar5 = pbVar5 + 1;
      uVar6 = (uVar6 + 1) % 9;
    } while (pbVar5 < local_3c + 4);
    *pbVar5 = 0;
  }
  bVar2 = false;
  if (pFVar8 != (FARPROC)0x0) {
    local_4c = (HMODULE)0x0;
    uVar13 = 0;
    uVar12 = 4;
    ppHVar10 = &local_4c;
    uVar9 = 7;
    pvVar4 = GetCurrentProcess();
    iVar7 = (*pFVar8)(pvVar4,uVar9,ppHVar10,uVar12,uVar13);
    if ((iVar7 == 0) && (local_4c != (HMODULE)0x0)) {
      bVar2 = true;
    }
  }
  if (bVar2) {
    FUN_005386f9(0xfe,0x80000011,0,local_40,0x14);
    goto LAB_009887c2;
  }
  local_5c = 0x4153;
  pbVar5 = local_3c;
  uVar6 = 0;
  iVar7 = (int)&DAT_004605d0 - (int)pbVar5;
  do {
    if (local_3c + 9 <= pbVar5) break;
    *pbVar5 = pbVar5[iVar7] ^ (&DAT_004605a4)[uVar6];
    pbVar5 = pbVar5 + 1;
    uVar6 = (uVar6 + 1) % 9;
  } while (pbVar5 + iVar7 < &DAT_004605d9);
  *pbVar5 = 0;
  local_4c = LoadLibraryA((LPCSTR)local_3c);
  pFVar8 = (FARPROC)0x0;
  if (local_4c != (HMODULE)0x0) {
    pbVar5 = local_3c;
    uVar6 = 0;
    iVar7 = (int)&DAT_004605dc - (int)pbVar5;
    do {
      if (local_3c + 0x19 <= pbVar5) break;
      *pbVar5 = pbVar5[iVar7] ^ (&DAT_004605a4)[uVar6];
      pbVar5 = pbVar5 + 1;
      uVar6 = (uVar6 + 1) % 9;
    } while (pbVar5 + iVar7 < &DAT_004605f5);
    *pbVar5 = 0;
    pFVar8 = GetProcAddress(local_4c,(LPCSTR)local_3c);
  }
  pbVar5 = local_3c;
  uVar6 = 0;
  do {
    if (local_3c + 4 <= pbVar5) break;
    *pbVar5 = *pbVar5 ^ (&DAT_004605a4)[uVar6];
    pbVar5 = pbVar5 + 1;
    uVar6 = (uVar6 + 1) % 9;
  } while (pbVar5 < local_3c + 4);
  *pbVar5 = 0;
  if (pFVar8 != (FARPROC)0x0) {
    local_60 = 0;
    uVar13 = 0;
    uVar12 = 4;
    piVar11 = &local_60;
    uVar9 = 7;
    pvVar4 = GetCurrentProcess();
    iVar7 = (*pFVar8)(pvVar4,uVar9,piVar11,uVar12,uVar13);
    if ((iVar7 == 0) && (local_60 != 0)) {
      local_5c = 0x4151;
    }
  }
  if (local_4c != (HMODULE)0x0) {
    FreeLibrary(local_4c);
  }
  if ((local_5c & 2) == 0) {
    local_40[1] = (uint)local_40[1] >> 0xf;
  }
  if (local_40[1] != 0) {
    iVar7 = local_40[3];
    if (iVar7 == 0) {
LAB_00988628:
      if (local_40[2] != 0) {
        if (iVar7 != 0) goto LAB_00988635;
LAB_0098863e:
        if (local_40[2] == 0) {
          local_8 = (undefined *)0x0;
          local_50 = 0;
          pcVar1 = (code *)swi(0x41);
          uVar3 = (*pcVar1)();
          local_50 = CONCAT22(local_50._2_2_,uVar3);
          local_8 = (undefined *)0xfffffffe;
          if (0x1000 < uVar3) goto LAB_009887c2;
          uVar6 = 0;
          if (local_40[1] != 0) {
            do {
              iVar7 = FUN_0098c1db(*(undefined4 *)(local_40[3] + uVar6 * 4));
              if (iVar7 == 0) {
                local_48 = 0x80070490;
                goto LAB_009887c2;
              }
              FUN_0098e5a1();
              uVar6 = uVar6 + 1;
            } while (uVar6 < (uint)local_40[1]);
          }
        }
        local_8 = (undefined *)0x1;
        local_44 = 0;
        pcVar1 = (code *)swi(0x41);
        uVar3 = (*pcVar1)();
        local_44 = CONCAT22(local_44._2_2_,uVar3);
        local_8 = (undefined *)0xfffffffe;
        if (0x1000 < uVar3) goto LAB_009887c2;
        piVar11 = (int *)*local_40;
        if ((piVar11 != (int *)0x0) && (*piVar11 != 0)) {
          local_54 = *piVar11;
          local_58 = 0x2000;
          local_8 = (undefined *)0x2;
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
    }
    else if ((uint)local_40[1] < 5) {
      if (iVar7 == 0) goto LAB_00988628;
LAB_00988635:
      if (local_40[2] == 0) goto LAB_0098863e;
    }
  }
  local_48 = 0x80070057;
LAB_009887c2:
  FUN_0055f2b0();
  return;
}

