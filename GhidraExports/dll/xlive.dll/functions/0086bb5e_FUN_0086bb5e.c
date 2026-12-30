// FUN_0086bb5e at 0086bb5e

void FUN_0086bb5e(uint *param_1)

{
  int iVar1;
  HKEY hkey;
  LSTATUS LVar2;
  wchar_t *pszSubKey;
  wchar_t *pszValue;
  DWORD local_21c [2];
  wchar_t *local_214;
  WCHAR local_210;
  undefined1 local_20e [518];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_210 = L'\0';
  local_21c[0] = 1;
  memset(local_20e,0,0x206);
  local_21c[1] = 0x104;
  iVar1 = FUN_00547620();
  if (iVar1 == 0) {
    hkey = (HKEY)0x80000000;
    pszSubKey = L"HTTP\\shell\\open\\ddeexec\\Application";
    pszValue = L"";
    local_214 = L"IExplore";
  }
  else {
    hkey = (HKEY)0x80000001;
    pszSubKey = 
    L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\http\\UserChoice";
    pszValue = L"Progid";
    local_214 = L"IE.HTTP";
  }
  LVar2 = SHGetValueW(hkey,pszSubKey,pszValue,local_21c,&local_210,local_21c + 1);
  if (LVar2 == 0) {
    iVar1 = lstrcmpiW(&local_210,local_214);
    *param_1 = (uint)(iVar1 == 0);
  }
  else if (LVar2 == 0xea) {
    *param_1 = 0;
  }
  else {
    *param_1 = 1;
  }
  FUN_0045228a();
  return;
}

