// FUN_009759e5 at 009759e5

DWORD __fastcall FUN_009759e5(LPCWSTR param_1)

{
  DWORD DVar1;
  LPVOID lpData;
  BOOL BVar2;
  uint uVar3;
  uint local_10;
  DWORD local_c;
  undefined2 *local_8;
  
  if (*(int *)(param_1 + 0x18e) == 0) {
    DVar1 = 0x10dd;
  }
  else {
    DVar1 = GetFileVersionInfoSizeW(param_1,&local_c);
    *(DWORD *)(param_1 + 0x186) = DVar1;
    if (DVar1 != 0) {
      lpData = (LPVOID)FUN_00543191(DVar1);
      *(LPVOID *)(param_1 + 0x184) = lpData;
      if (lpData == (LPVOID)0x0) {
        return 0xe;
      }
      BVar2 = GetFileVersionInfoW(param_1,0,*(DWORD *)(param_1 + 0x186),lpData);
      if ((BVar2 != 0) &&
         (BVar2 = VerQueryValueW(*(LPCVOID *)(param_1 + 0x184),L"\\VarFileInfo\\Translation",
                                 &local_8,&local_10), BVar2 != 0)) {
        uVar3 = FUN_004d9674(param_1 + 0x104,0x80,L"\\StringFileInfo\\%04x%04x\\",*local_8,
                             local_8[1]);
        return uVar3 & 0xffff;
      }
    }
    DVar1 = GetLastError();
  }
  return DVar1;
}

