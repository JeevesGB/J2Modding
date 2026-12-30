// __mtinitlocks at 10002bb3

/* Library Function - Single Match
    __mtinitlocks
   
   Library: Visual Studio 2005 Release */

int __cdecl __mtinitlocks(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = 0;
  puVar3 = &DAT_1000b178;
  do {
    if ((&DAT_1000a194)[iVar2 * 2] == 1) {
      (&DAT_1000a190)[iVar2 * 2] = puVar3;
      puVar3 = puVar3 + 0x18;
      iVar1 = ___crtInitCritSecAndSpinCount((&DAT_1000a190)[iVar2 * 2],4000);
      if (iVar1 == 0) {
        (&DAT_1000a190)[iVar2 * 2] = 0;
        return 0;
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x24);
  return 1;
}

