// __getextendedkeycode at 0087f2a2

/* Library Function - Single Match
    __getextendedkeycode
   
   Library: Visual Studio 2003 Release */

char * __getextendedkeycode(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if ((uVar1 & 0x100) == 0) {
    uVar4 = (uint)*(ushort *)(param_1 + 8);
    if ((uVar1 & 3) == 0) {
      if ((uVar1 & 0xc) == 0) {
        if ((uVar1 & 0x10) == 0) {
          pcVar2 = &DAT_00ca1678 + uVar4 * 8;
        }
        else {
          pcVar2 = &DAT_00ca167a + uVar4 * 8;
        }
      }
      else {
        pcVar2 = &DAT_00ca167c + uVar4 * 8;
      }
    }
    else {
      pcVar2 = &DAT_00ca167e + uVar4 * 8;
    }
    if (((*pcVar2 != '\0') && (*pcVar2 != -0x20)) || (pcVar2[1] == '\0')) {
      pcVar2 = (char *)0x0;
    }
  }
  else {
    pcVar2 = (char *)0x0;
    iVar3 = 0;
    uVar4 = 0;
    do {
      if (*(short *)((int)&DAT_00ca1600 + uVar4) == *(short *)(param_1 + 8)) {
        if ((uVar1 & 3) != 0) {
          return (char *)(iVar3 * 10 + 0xca1608);
        }
        if ((uVar1 & 0xc) != 0) {
          return (char *)(iVar3 * 10 + 0xca1606);
        }
        if ((uVar1 & 0x10) != 0) {
          return (char *)(iVar3 * 10 + 0xca1604);
        }
        return (char *)(iVar3 * 10 + 0xca1602);
      }
      uVar4 = uVar4 + 10;
      iVar3 = iVar3 + 1;
    } while (uVar4 < 0x78);
  }
  return pcVar2;
}

