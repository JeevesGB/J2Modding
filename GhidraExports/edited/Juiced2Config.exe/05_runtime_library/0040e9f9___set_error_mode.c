// __set_error_mode at 0040e9f9

/* Library Function - Single Match
    __set_error_mode
   
   Library: Visual Studio 2005 Release */

int __cdecl __set_error_mode(int _Mode)

{
  int iVar1;
  DWORD *pDVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar1 = DAT_00416594;
      DAT_00416594 = _Mode;
      return iVar1;
    }
    if (_Mode == 3) {
      return DAT_00416594;
    }
  }
  pDVar2 = FUN_004075c0();
  *pDVar2 = 0x16;
  FUN_004062e2((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}

