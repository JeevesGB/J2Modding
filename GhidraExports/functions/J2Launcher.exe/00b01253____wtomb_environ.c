// ___wtomb_environ at 00b01253

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 2003 Release */

int __cdecl ___wtomb_environ(void)

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  void *local_8;
  
  local_8 = (void *)0x0;
  iVar1 = *DAT_00423ab8;
  piVar2 = DAT_00423ab8;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    _Size = FUN_00483cad(0,0,iVar1,0xffffffff,0,0,0,0);
    if ((_Size == 0) || (local_8 = _malloc(_Size), local_8 == (void *)0x0)) break;
    iVar1 = FUN_00483cad(0,0,*piVar2,0xffffffff,local_8,_Size,0,0);
    if (iVar1 == 0) {
      _free(local_8);
      return -1;
    }
    iVar1 = FUN_00b019fb(&local_8,0);
    if ((iVar1 < 0) && (local_8 != (void *)0x0)) {
      _free(local_8);
      local_8 = (void *)0x0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = *piVar2;
  }
  return -1;
}

