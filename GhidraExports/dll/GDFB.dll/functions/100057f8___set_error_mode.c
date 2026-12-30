// __set_error_mode at 100057f8

/* Library Function - Single Match
    __set_error_mode
   
   Library: Visual Studio 2005 Release */

int __cdecl __set_error_mode(int _Mode)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar1 = DAT_1000acec;
      DAT_1000acec = _Mode;
      return iVar1;
    }
    if (_Mode == 3) {
      return DAT_1000acec;
    }
  }
  puVar2 = (undefined4 *)FUN_10002ebf();
  *puVar2 = 0x16;
  FUN_10002e60((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}

