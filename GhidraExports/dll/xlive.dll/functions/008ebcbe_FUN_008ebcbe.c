// FUN_008ebcbe at 008ebcbe

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_008ebcbe(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  DWORD DVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined4 local_1d54;
  undefined4 *local_1d50;
  undefined4 local_1d4c;
  undefined4 local_1d48;
  uint local_1d44;
  wchar_t *local_1d40;
  int local_1d3c;
  wchar_t *local_1d38;
  uint local_1d34;
  int local_1d30 [2];
  undefined1 local_1d28 [511];
  undefined1 local_1b29;
  undefined2 local_1b28;
  undefined1 local_1b26 [1023];
  undefined1 local_1727;
  undefined1 local_1726 [255];
  undefined1 local_1627;
  char local_1624 [5120];
  char local_224 [256];
  undefined1 local_124;
  undefined1 local_123 [255];
  char local_24 [28];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar7 = *(undefined4 **)(param_1 + 0x2c);
  local_1d4c = *puVar7;
  local_1d48 = puVar7[1];
  local_1d38 = (wchar_t *)(puVar7 + 2);
  local_1d40 = (wchar_t *)(puVar7 + 0x22);
  local_1d50 = puVar7 + 0x422;
  uVar10 = puVar7[0x622];
  uVar2 = puVar7[0x623];
  local_1d34 = 0;
  local_124 = 0;
  memset(local_123,0,0xff);
  local_24[0] = '\0';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '\0';
  local_24[5] = '\0';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_24[8] = '\0';
  local_24[9] = '\0';
  local_24[10] = '\0';
  local_24[0xb] = '\0';
  local_24[0xc] = '\0';
  local_24[0xd] = '\0';
  local_24[0xe] = '\0';
  local_24[0xf] = 0;
  local_1d30[0] = 0;
  memset(local_1d30 + 1,0,0x706);
  if ((*(int *)(param_1 + 0xc) != 1) ||
     (iVar4 = FUN_00554d45(s_CatalogUriRoot_00a699d0,local_224,0x100,0xffffffff,0), iVar4 < 0))
  goto LAB_008ec26d;
  iVar4 = _strnicmp(local_224,"http://",7);
  if (iVar4 == 0) {
    local_1d44 = 0;
    iVar4 = FUN_009c9bd4(local_224,&local_124,0x100,&local_1d3c,&local_1d44);
    if (iVar4 < 0) goto LAB_008ec26d;
  }
  else {
    FUN_00547ca0(&local_124,0x100,&DAT_0044ef34,local_224);
  }
  iVar4 = FUN_00554d45(s_CatalogUriPort_00a699e0,local_24,0x10,0xffffffff,0);
  if (iVar4 < 0) goto LAB_008ec26d;
  uVar5 = atol(local_24);
  local_1d44 = uVar5 & 0xffff;
  if (((int)(((short)uVar5 != 0) - 1) < 0) ||
     (local_1d3c = FUN_008ec921(*(undefined4 *)(param_1 + 0x20),local_1d50), local_1d3c == 0))
  goto LAB_008ec26d;
  puVar7 = (undefined4 *)(param_1 + 0x28);
  uVar6 = FUN_008ec6e7(local_1d3c);
  local_1d34 = FUN_008ec5ce(*(undefined4 *)(param_1 + 0x20),uVar6,puVar7);
  if ((int)local_1d34 < 0) {
    FUN_008ec67d(local_1d3c);
    goto LAB_008ec26d;
  }
  FUN_008ec537(*(undefined4 *)(param_1 + 0x28),local_1d3c);
  FUN_008ebca9();
  local_1d3c = 0;
  iVar4 = _wcsicmp(local_1d38,L"PurchaseHistory");
  if ((iVar4 == 0) || (iVar4 = _wcsicmp(local_1d38,L"DownloadHistory"), iVar4 == 0)) {
    local_1d3c = 1;
    local_1d34 = FUN_00973c94(&local_1d54);
    if ((int)local_1d34 < 0) goto LAB_008ec26d;
    FUN_00547ca0(*(undefined4 *)(param_1 + 0x5c),100,s_UserPuid__I64u_MachinePuid__I64u_00a69a50,
                 local_1d4c,local_1d48,local_1d54,local_1d50);
    FUN_00548bc0(*(undefined4 *)(param_1 + 0x58),0x2000,*(undefined4 *)(param_1 + 0x5c));
  }
  FUN_00547ca0(*(undefined4 *)(param_1 + 0x5c),100,s_methodName__S_00a69a74,local_1d38);
  FUN_00548bc0(*(undefined4 *)(param_1 + 0x58),0x2000,*(undefined4 *)(param_1 + 0x5c));
  iVar4 = _wcsicmp(local_1d38,L"FindGames");
  if ((iVar4 == 0) || (iVar4 = _wcsicmp(local_1d38,L"FindGameOffers"), iVar4 == 0)) {
    FUN_008ec387(local_1d4c,local_1d48,local_24 + 0x10,6);
  }
  else {
    FUN_008ec332(local_24 + 0x10,6);
  }
  FUN_00547ca0(*(undefined4 *)(param_1 + 0x5c),100,PTR_s__Names_Locale_Values__S_00a699f0,
               local_24 + 0x10);
  FUN_00548bc0(*(undefined4 *)(param_1 + 0x58),0x2000,*(undefined4 *)(param_1 + 0x5c));
  FUN_008ec387(local_1d4c,local_1d48,local_24 + 0x10,6);
  FUN_00547ca0(*(undefined4 *)(param_1 + 0x5c),100,PTR_s__Names_LegalLocale_Values__S_00a699f4,
               local_24 + 0x10);
  FUN_00548bc0(*(undefined4 *)(param_1 + 0x58),0x2000,*(undefined4 *)(param_1 + 0x5c));
  FUN_00547ca0(*(undefined4 *)(param_1 + 0x5c),100,PTR_s__Names_Store_Values__d_00a699f8,3);
  FUN_00548bc0(*(undefined4 *)(param_1 + 0x58),0x2000,*(undefined4 *)(param_1 + 0x5c));
  FUN_00547ca0(*(undefined4 *)(param_1 + 0x5c),100,PTR_s__Names_PageSize_Values__d_00a699fc,uVar2);
  FUN_00548bc0(*(undefined4 *)(param_1 + 0x58),0x2000,*(undefined4 *)(param_1 + 0x5c));
  FUN_00547ca0(*(undefined4 *)(param_1 + 0x5c),100,PTR_s__Names_PageNum_Values__d_00a69a00,uVar10);
  FUN_00548bc0(*(undefined4 *)(param_1 + 0x58),0x2000,*(undefined4 *)(param_1 + 0x5c));
  puVar7 = (undefined4 *)FUN_008ecd79(local_1d40);
  local_1d40 = (wchar_t *)puVar7;
  for (; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[2]) {
    FUN_00547ca0(*(undefined4 *)(param_1 + 0x5c),100,s__Names__S_Values__S_00a69adc,*puVar7,
                 puVar7[1]);
    FUN_00548bc0(*(undefined4 *)(param_1 + 0x58),0x2000,*(undefined4 *)(param_1 + 0x5c));
  }
  FUN_008ecd57(local_1d40);
  pcVar8 = *(char **)(param_1 + 0x58);
  pcVar11 = pcVar8 + 1;
  do {
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  local_1d40 = (wchar_t *)(pcVar8 + -(int)pcVar11);
  uVar10 = 0;
  local_1d38 = (wchar_t *)0x0;
  if (local_1d3c == 0) {
    FUN_00547ca0(local_1d28,0x200,&DAT_0044ef34,&local_124);
    local_1b28 = (undefined2)local_1d44;
    local_1b29 = 0;
    FUN_00547ca0(local_1624,0x1400,s__Catalog_Catalog_asmx_Query__s_00a69a84,
                 *(undefined4 *)(param_1 + 0x58));
    pcVar11 = local_1624;
    do {
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    if (0x3fe < (uint)((int)pcVar11 - (int)(local_1624 + 1))) {
      pcVar11 = s__Catalog_Catalog_asmx_Query_00a69aa4;
      goto LAB_008ec17a;
    }
    pcVar11 = local_1624;
    local_1d30[0] = 4;
  }
  else {
    local_1d30[1] = 9;
    pcVar11 = s__xbos_history_asmx_Query_00a69ac0;
LAB_008ec17a:
    local_1d30[0] = 1;
  }
  FUN_00547ca0(local_1b26,0x400,pcVar11);
  pwVar3 = local_1d40;
  local_1727 = 0;
  if (local_1d30[0] == 1) {
    FUN_00547ca0(local_1726,0x100,s_Content_Type__application_x_www__00a69a08,local_1d40);
    local_1d38 = pwVar3;
    uVar10 = *(undefined4 *)(param_1 + 0x58);
    local_1627 = 0;
  }
  DVar9 = GetTickCount();
  *(DWORD *)(param_1 + 0x30) = DVar9;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar5 = FUN_00976d39(local_1d30,local_1d38,uVar10,*(undefined4 *)(param_1 + 0x14),
                       *(undefined4 *)(param_1 + 0x10),8,(undefined4 *)(param_1 + 0x50),
                       param_1 + 0x34);
  if (uVar5 == 0x3e5) {
LAB_008ec247:
    local_1d34 = 0x8000000a;
    *(undefined4 *)(param_1 + 0xc) = 2;
  }
  else {
    local_1d34 = Ordinal_1082(param_1 + 0x34);
    if (0 < (int)local_1d34) {
      local_1d34 = local_1d34 & 0xffff | 0x80070000;
    }
    if (-1 < (int)local_1d34) {
      if (0 < (int)uVar5) {
        uVar5 = uVar5 & 0xffff | 0x80070000;
      }
      local_1d34 = uVar5;
      if (-1 < (int)uVar5) goto LAB_008ec247;
    }
    FUN_008eb425(local_1d34);
  }
LAB_008ec26d:
  FUN_0045228a();
  return;
}

