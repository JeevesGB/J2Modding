// ___wtomb_environ at 005e1a4a

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 2003 Release */

int __cdecl ___wtomb_environ(void)

{
  code *pcVar1;
  size_t _Size;
  int iVar2;
  int *piVar3;
  void *local_8;
  
  pcVar1 = DAT_00cc74fe;
  local_8 = (void *)0x0;
  iVar2 = *DAT_00a11d00;
  piVar3 = DAT_00a11d00;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    _Size = (*pcVar1)(0,0,iVar2,0xffffffff,0,0,0,0);
    if ((_Size == 0) || (local_8 = _malloc(_Size), local_8 == (void *)0x0)) break;
    iVar2 = (*pcVar1)(0,0,*piVar3,0xffffffff,local_8,_Size,0,0);
    if (iVar2 == 0) {
      _free(local_8);
      return -1;
    }
    iVar2 = FUN_005e1f2e(&local_8,0);
    if ((iVar2 < 0) && (local_8 != (void *)0x0)) {
      _free(local_8);
      local_8 = (void *)0x0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
  }
  return -1;
}

