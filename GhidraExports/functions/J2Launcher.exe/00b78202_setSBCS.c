// setSBCS at 00b78202

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_0045bae0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_0045bbe4 = 0;
  DAT_0045bacc = 0;
  DAT_0045bac4 = 0;
  _DAT_0045bbf0 = 0;
  DAT_0045bbf4 = 0;
  DAT_0045bbf8 = 0;
  return;
}

