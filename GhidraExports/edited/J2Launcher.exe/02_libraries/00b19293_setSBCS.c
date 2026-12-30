// setSBCS at 00b19293

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_0040d4a0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  PTR_DAT_0040d5a4 = (undefined *)0x0;
  DAT_0040d48c = 0;
  DAT_0040d484 = 0;
  _DAT_0040d5b0 = 0;
  PTR_s_A05034A7B7F95F6F0779E822C93583_0040d5b4 = (undefined *)0x0;
  PTR_DAT_0040d5b8 = (undefined *)0x0;
  return;
}

