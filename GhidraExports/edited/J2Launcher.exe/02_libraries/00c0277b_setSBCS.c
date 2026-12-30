// setSBCS at 00c0277b

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00421d00;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_00421e04 = 0;
  DAT_00421cfc = 0;
  DAT_00421cf4 = 0;
  DAT_00421e10 = 0;
  DAT_00421e14 = 0;
  DAT_00421e18 = 0;
  return;
}

