// FID_conflict:__set_errno_from_matherr at 008eed39

/* Library Function - Multiple Matches With Different Base Names
    __set_errno
    __set_errno_from_matherr
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

errno_t __cdecl FID_conflict___set_errno_from_matherr(int _Value)

{
  undefined4 *puVar1;
  
  if (_Value == 1) {
    _Value = FUN_005dcc34();
    *(undefined4 *)_Value = 0x21;
  }
  else if ((1 < _Value) && (_Value < 4)) {
    puVar1 = (undefined4 *)FUN_005dcc34();
    *puVar1 = 0x22;
    return (errno_t)puVar1;
  }
  return _Value;
}

