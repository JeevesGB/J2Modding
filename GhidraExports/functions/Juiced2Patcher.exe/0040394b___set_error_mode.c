// __set_error_mode at 0040394b

/* Library Function - Single Match
    __set_error_mode
   
   Library: Visual Studio 2005 Release */

int __cdecl __set_error_mode(int _Mode)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar1 = DAT_0040ad08;
      DAT_0040ad08 = _Mode;
      return iVar1;
    }
    if (_Mode == 3) {
      return DAT_0040ad08;
    }
  }
  puVar2 = (undefined4 *)FUN_0040176a();
  *puVar2 = 0x16;
  FUN_0040170b((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}

