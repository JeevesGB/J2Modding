// setSBCS at 005dee84

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00ad3e80;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00ad3f84 = 0;
  DAT_00ad3e78 = 0;
  DAT_00ad3e70 = 0;
  DAT_00ad3f90 = 0;
  DAT_00ad3f94 = 0;
  DAT_00ad3f98 = 0;
  return;
}

