// FUN_0097595e at 0097595e

DWORD __thiscall FUN_0097595e(int param_1,LPCWSTR param_2)

{
  DWORD DVar1;
  HMODULE pHVar2;
  
  if (*(int *)(param_1 + 0x31c) == 0) {
    pHVar2 = LoadLibraryW(param_2);
    if (pHVar2 == (HMODULE)0x0) {
      DVar1 = GetLastError();
    }
    else {
      DVar1 = FUN_0097590a(pHVar2);
      *(undefined4 *)(param_1 + 0x318) = 1;
    }
  }
  else {
    DVar1 = 0x10dd;
  }
  return DVar1;
}

