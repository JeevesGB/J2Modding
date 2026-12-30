// FUN_008c9da2 at 008c9da2

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_008c9da2(undefined4 param_1,int param_2,DWORD *param_3,uint *param_4,uint *param_5,
                 int param_6)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint auStack_16f0 [10];
  int local_16c8;
  uint *local_16c4;
  int local_16c0;
  DWORD *local_16bc;
  wchar_t *local_16b8;
  wchar_t *local_16b4;
  int local_16b0;
  HCATINFO local_16ac;
  HCATADMIN local_16a8;
  uint local_16a4;
  uint local_16a0;
  wchar_t local_1698 [2618];
  CATALOG_INFO local_224;
  GUID local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_16c4 = param_5;
  local_16c8 = param_6;
  local_18.Data2 = 0x38ee;
  local_18.Data3 = 0x11d1;
  local_16a8 = (HCATADMIN)0x0;
  local_18.Data1 = 0xf750e6c3;
  local_18.Data4[0] = 0x85;
  local_18.Data4[1] = 0xe5;
  local_18.Data4[2] = '\0';
  local_18.Data4[3] = 0xc0;
  local_18.Data4[4] = 'O';
  local_18.Data4[5] = 0xc2;
  local_18.Data4[6] = 0x95;
  local_18.Data4[7] = 0xee;
  local_16a4 = 0;
  local_16a0 = 0;
  BVar2 = CryptCATAdminAcquireContext(&local_16a8,&local_18,0);
  if (BVar2 == 0) {
    GetLastError();
  }
  else if (param_2 != 0) {
    local_16c0 = param_2;
    do {
      *param_4 = 0xffffffff;
      local_16ac = (HCATINFO)0x0;
      local_16bc = param_3;
      local_16ac = CryptCATAdminEnumCatalogFromHash
                             (local_16a8,(BYTE *)param_3[1],*param_3,0,&local_16ac);
      if (local_16ac != (HCATINFO)0x0) {
        local_16b4 = local_1698 + local_16a0 * 0x106;
        local_16b0 = local_16a4 * 0x28 + 8 + local_16c8;
        do {
          uVar4 = 0;
          memset(&local_224,0,0x20c);
          local_224.cbStruct = 0x20c;
          BVar2 = CryptCATCatalogInfoFromContext(local_16ac,&local_224,0);
          if (BVar2 != 0) {
            local_224.wszCatalogFile[0x103] = L'\0';
            if (local_16a0 == 0) {
LAB_008c9f53:
              if ((9 < local_16a0) || (9 < local_16a4)) goto LAB_008ca00a;
              wcscpy_s(local_16b4,0x104,local_224.wszCatalogFile);
              puVar5 = (undefined4 *)(local_16b0 + -8);
              for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
                *puVar5 = 0;
                puVar5 = puVar5 + 1;
              }
              iVar3 = FUN_005602c6(1,local_224.wszCatalogFile,local_16b0,local_16b0 + -4);
              uVar1 = local_16a4;
              if (iVar3 == 0) {
                local_16a4 = local_16a4 + 1;
                local_16b0 = local_16b0 + 0x28;
                auStack_16f0[local_16a0] = uVar1;
              }
              else {
                auStack_16f0[local_16a0] = 0xffffffff;
              }
              local_16a0 = local_16a0 + 1;
              local_16b4 = local_16b4 + 0x106;
            }
            else {
              local_16b8 = local_1698;
              do {
                iVar3 = _wcsicmp(local_224.wszCatalogFile,local_16b8);
                if (iVar3 == 0) break;
                local_16b8 = local_16b8 + 0x106;
                uVar4 = uVar4 + 1;
              } while (uVar4 < local_16a0);
              if (local_16a0 <= uVar4) goto LAB_008c9f53;
            }
            if ((int)*param_4 < 0) {
              *param_4 = auStack_16f0[uVar4];
            }
            else if (-1 < (int)auStack_16f0[uVar4]) {
              *param_4 = *param_4 | 0x10000;
            }
          }
LAB_008ca00a:
          param_3 = local_16bc;
          local_16ac = CryptCATAdminEnumCatalogFromHash
                                 (local_16a8,(BYTE *)local_16bc[1],*local_16bc,0,&local_16ac);
        } while (local_16ac != (HCATINFO)0x0);
      }
      param_3 = param_3 + 2;
      param_4 = param_4 + 1;
      local_16c0 = local_16c0 + -1;
    } while (local_16c0 != 0);
    local_16c0 = 0;
    local_16bc = param_3;
  }
  *local_16c4 = local_16a4;
  if (local_16a8 != (HCATADMIN)0x0) {
    CryptCATAdminReleaseContext(local_16a8,0);
  }
  FUN_0045228a();
  return;
}

