// FUN_004ed38f at 004ed38f

void __fastcall FUN_004ed38f(int param_1)

{
  ushort uVar1;
  int iVar2;
  DWORD DVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  bool bVar8;
  uint local_350;
  int local_34c;
  uint local_348;
  WCHAR local_344 [262];
  WCHAR local_138 [2];
  short local_134;
  WCHAR local_132 [125];
  WCHAR local_38 [20];
  ushort local_10 [4];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_34c = param_1;
  iVar2 = FUN_004ed362(L"content.xbx",local_344 + 2);
  if (-1 < iVar2) {
    local_344[0] = L'\0';
    local_344[1] = L'\0';
    DVar3 = GetPrivateProfileStringW
                      (L"all",L"DefaultDisplayName",local_344,local_138,0x80,local_344 + 2);
    if ((DVar3 == 0) || (local_138[0] == local_344[0])) {
      iVar2 = -0x7fff0001;
    }
    else {
      StrTrimW(local_138,L" \t\n\"");
      iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 0x23c,0x80,local_138);
    }
    local_348 = 0;
    do {
      if (iVar2 < 0) break;
      iVar2 = FUN_004d9674(local_38,0x14,L"DashDisplayName.%d",local_348);
      if (-1 < iVar2) {
        DVar3 = GetPrivateProfileStringW(L"all",local_38,local_344,local_138,0x80,local_344 + 2);
        if ((DVar3 == 0) || (local_138[0] == local_344[0])) {
          iVar2 = -0x7ff8fb70;
        }
        else {
          iVar2 = StringCchLengthW(local_138,0x80,&local_350);
          if (-1 < iVar2) {
            if ((local_350 < 4) || (local_134 != 0x2c)) {
              iVar2 = -0x7ff8fff3;
            }
            else {
              iVar2 = StringCchCopyNW(local_10,3,(ushort *)local_138,2);
              if (-1 < iVar2) {
                uVar7 = 0;
                do {
                  puVar6 = (ushort *)(&PTR_DAT_004027c8)[uVar7 * 2];
                  puVar4 = local_10;
                  do {
                    uVar1 = *puVar4;
                    bVar8 = uVar1 < *puVar6;
                    if (uVar1 != *puVar6) {
LAB_004ed531:
                      iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
                      goto LAB_004ed536;
                    }
                    if (uVar1 == 0) break;
                    uVar1 = puVar4[1];
                    bVar8 = uVar1 < puVar6[1];
                    if (uVar1 != puVar6[1]) goto LAB_004ed531;
                    puVar4 = puVar4 + 2;
                    puVar6 = puVar6 + 2;
                  } while (uVar1 != 0);
                  iVar5 = 0;
LAB_004ed536:
                  if (iVar5 == 0) {
                    StrTrimW(local_132,L" \t\n\"");
                    iVar2 = FID_conflict__StringCchCopyW_12
                                      (((&DAT_004027cc)[uVar7 * 2] + -1) * 0x100 + 0x33c + local_34c
                                       ,0x80,local_132);
                    break;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < 0xc);
              }
            }
          }
        }
      }
      local_348 = local_348 + 1;
    } while (local_348 < 0xc);
  }
  FUN_0045228a();
  return;
}

