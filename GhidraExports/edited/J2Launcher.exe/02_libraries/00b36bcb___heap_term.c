// __heap_term at 00b36bcb

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 2003 Release */

void __cdecl __heap_term(void)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  pcVar2 = _DAT_10011148;
  pcVar1 = _DAT_10011128;
  if (_DAT_10015f40 == 3) {
    iVar3 = 0;
    if (0 < _DAT_10015f24) {
      puVar4 = (undefined4 *)(_DAT_10015f28 + 0xc);
      do {
        (*pcVar2)(*puVar4,0x100000,0x4000);
        (*pcVar2)(*puVar4,0,0x8000);
        (*pcVar1)(_DAT_10015f3c,0,puVar4[1]);
        puVar4 = puVar4 + 5;
        iVar3 = iVar3 + 1;
      } while (iVar3 < _DAT_10015f24);
    }
    (*pcVar1)(_DAT_10015f3c,0,_DAT_10015f28);
  }
  (*_DAT_10011140)(_DAT_10015f3c);
  return;
}

