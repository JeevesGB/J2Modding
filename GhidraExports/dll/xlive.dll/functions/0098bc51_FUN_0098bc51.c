// FUN_0098bc51 at 0098bc51

void __fastcall FUN_0098bc51(HMODULE param_1)

{
  int iVar1;
  HRSRC hResInfo;
  HGLOBAL hResData;
  DWORD DVar2;
  LPVOID pvVar3;
  HMODULE local_8;
  
  if (param_1->unused != 0) {
    local_8 = param_1;
    iVar1 = FUN_00549c6d(&local_8);
    if (iVar1 < 0) {
      local_8 = GetModuleHandleA((LPCSTR)0x0);
    }
    hResInfo = FindResourceA(local_8,"SPAFILE","RT_RCDATA");
    if ((hResInfo != (HRSRC)0x0) &&
       (hResData = LoadResource(local_8,hResInfo), hResData != (HGLOBAL)0x0)) {
      DVar2 = SizeofResource(local_8,hResInfo);
      param_1[3].unused = DVar2;
      pvVar3 = LockResource(hResData);
      param_1[2].unused = (int)pvVar3;
      return;
    }
  }
  param_1[2].unused = 0;
  param_1[3].unused = 0;
  return;
}

