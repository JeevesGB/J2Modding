// FUN_00988b71 at 00988b71

/* WARNING: Function: __SEH_prolog4_GS replaced with injection: SEH_prolog4 */

void FUN_00988b71(int *param_1)

{
  code *pcVar1;
  ushort uVar2;
  HMODULE pHVar3;
  FARPROC pFVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  char local_59;
  byte local_58 [28];
  byte local_3c [48];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_00a1f808;
  uStack_c = 0x988b7d;
  local_59 = '\0';
  pbVar5 = local_58;
  uVar6 = 0;
  iVar7 = (int)&DAT_004605b0 - (int)pbVar5;
  do {
    if (local_58 + 0xc <= pbVar5) break;
    *pbVar5 = pbVar5[iVar7] ^ (&DAT_004605a4)[uVar6];
    pbVar5 = pbVar5 + 1;
    uVar6 = (uVar6 + 1) % 9;
  } while (pbVar5 + iVar7 < &DAT_004605bc);
  *pbVar5 = 0;
  pHVar3 = GetModuleHandleA((LPCSTR)local_58);
  if (pHVar3 != (HMODULE)0x0) {
    pbVar5 = local_58;
    uVar6 = 0;
    iVar7 = (int)&DAT_0046061c - (int)pbVar5;
    do {
      if (local_58 + 0xf <= pbVar5) break;
      *pbVar5 = pbVar5[iVar7] ^ (&DAT_004605a4)[uVar6];
      pbVar5 = pbVar5 + 1;
      uVar6 = (uVar6 + 1) % 9;
    } while (pbVar5 + iVar7 < &DAT_0046062b);
    *pbVar5 = 0;
    pFVar4 = GetProcAddress(pHVar3,(LPCSTR)local_58);
    if (pFVar4 != (FARPROC)0x0) {
      local_59 = (char)*pFVar4;
    }
  }
  pbVar5 = local_58;
  uVar6 = 0;
  do {
    if (local_58 + 4 <= pbVar5) break;
    *pbVar5 = *pbVar5 ^ (&DAT_004605a4)[uVar6];
    pbVar5 = pbVar5 + 1;
    uVar6 = (uVar6 + 1) % 9;
  } while (pbVar5 < local_58 + 4);
  *pbVar5 = 0;
  if ((local_59 == -0x34) || (iVar7 = FUN_004edb5d(0xf), iVar7 < 0)) {
    uVar8 = 0x80000011;
  }
  else {
    if (((int *)*param_1 == (int *)0x0) || (*(int *)*param_1 == 0)) goto LAB_00988e2c;
    local_8 = (undefined *)0x0;
    pcVar1 = (code *)swi(0x41);
    uVar2 = (*pcVar1)();
    local_8 = (undefined *)0xfffffffe;
    if (uVar2 < 0x1001) {
      local_59 = '\0';
      pbVar5 = local_3c;
      uVar6 = 0;
      iVar7 = (int)&DAT_004605b0 - (int)pbVar5;
      do {
        if (local_3c + 0xc <= pbVar5) break;
        *pbVar5 = pbVar5[iVar7] ^ (&DAT_004605a4)[uVar6];
        pbVar5 = pbVar5 + 1;
        uVar6 = (uVar6 + 1) % 9;
      } while (pbVar5 + iVar7 < &DAT_004605bc);
      *pbVar5 = 0;
      pHVar3 = GetModuleHandleA((LPCSTR)local_3c);
      if (pHVar3 != (HMODULE)0x0) {
        pbVar5 = local_3c;
        uVar6 = 0;
        iVar7 = (int)&DAT_0046062c - (int)pbVar5;
        do {
          if (local_3c + 0xe <= pbVar5) break;
          *pbVar5 = pbVar5[iVar7] ^ (&DAT_004605a4)[uVar6];
          pbVar5 = pbVar5 + 1;
          uVar6 = (uVar6 + 1) % 9;
        } while (pbVar5 + iVar7 < &DAT_0046063a);
        *pbVar5 = 0;
        pFVar4 = GetProcAddress(pHVar3,(LPCSTR)local_3c);
        if (pFVar4 != (FARPROC)0x0) {
          local_59 = (char)*pFVar4;
        }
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
      if (local_59 == -0x34) {
        param_1[1] = param_1[1] + 0xc3;
      }
      FUN_00992918(param_1);
      local_8 = (undefined *)0xfffffffe;
      goto LAB_00988e2c;
    }
    uVar8 = 0x80000003;
  }
  FUN_005386f9(0xfe,uVar8,0,param_1,0x10);
LAB_00988e2c:
  FUN_0055f2b0();
  return;
}

