// setSBCS at 00afec03

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_00423f60;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00424064 = 0;
  DAT_00423f44 = 0;
  DAT_00423f3c = 0;
  _DAT_00424070 = 0;
  DAT_00424074 = 0;
  DAT_00424078 = 0;
  return;
}

