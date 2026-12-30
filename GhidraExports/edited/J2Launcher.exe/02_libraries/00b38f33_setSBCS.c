// setSBCS at 00b38f33

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_10015be0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  _DAT_10015ce4 = 0;
  _DAT_10015bc8 = 0;
  _DAT_10015bc4 = 0;
  _DAT_10015cf0 = 0;
  _DAT_10015cf4 = 0;
  _DAT_10015cf8 = 0;
  return;
}

