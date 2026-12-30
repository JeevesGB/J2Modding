// FUN_004e9f5c at 004e9f5c

void FUN_004e9f5c(int *param_1,LPCWSTR param_2)

{
  DWORD DVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int *piVar5;
  bool bVar6;
  wchar_t *local_6ac [7];
  int local_690 [7];
  undefined1 local_674 [1560];
  WCHAR local_5c [42];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_6ac[6] = (wchar_t *)0x80070057;
  local_6ac[0] = L"TitleID";
  local_6ac[1] = L"ContentPackageType";
  local_6ac[2] = L"ContentID";
  local_6ac[3] = (wchar_t *)0x9;
  local_6ac[4] = (wchar_t *)0x9;
  local_6ac[5] = (wchar_t *)0x29;
  puVar4 = local_674;
  uVar3 = 0;
  do {
    DVar1 = GetPrivateProfileStringW
                      (L"All",*(LPCWSTR *)((int)local_6ac + uVar3),(LPCWSTR)0x0,local_5c,0x2a,
                       param_2);
    iVar2 = FUN_009754dd(local_5c,DVar1 + 1,*(undefined4 *)((int)local_6ac + uVar3 + 0xc),puVar4,
                         0x104);
    if (iVar2 < 0) goto LAB_004ea034;
    uVar3 = uVar3 + 4;
    puVar4 = puVar4 + 0x208;
  } while (uVar3 < 0xc);
  iVar2 = FUN_004e7980(local_674,local_690);
  if (-1 < iVar2) {
    iVar2 = 7;
    bVar6 = true;
    piVar5 = local_690;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *param_1 == *piVar5;
      param_1 = param_1 + 1;
      piVar5 = piVar5 + 1;
    } while (bVar6);
    if (bVar6) {
      local_6ac[6] = (wchar_t *)0x0;
    }
  }
LAB_004ea034:
  SetFileAttributesW(param_2,0x80);
  DeleteFileW(param_2);
  FUN_0045228a();
  return;
}

