// __set_error_mode at 006ca7e6

/* Library Function - Single Match
    __set_error_mode
   
   Library: Visual Studio 2005 Release */

int __cdecl __set_error_mode(int _Mode)

{
  int iVar1;
  DWORD *pDVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar1 = DAT_007976f0;
      DAT_007976f0 = _Mode;
      return iVar1;
    }
    if (_Mode == 3) {
      return DAT_007976f0;
    }
  }
  pDVar2 = FUN_006bffa2();
  *pDVar2 = 0x16;
  FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}

