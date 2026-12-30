// __getch_lk at 0087f34f

/* Library Function - Single Match
    __getch_lk
   
   Library: Visual Studio 2003 Release */

uint __getch_lk(void)

{
  code *pcVar1;
  code *pcVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  short local_20 [2];
  int local_1c [2];
  byte local_12;
  undefined4 local_c;
  int local_8;
  
  if (DAT_00c4bfd0 != 0xffffffff) {
    uVar3 = DAT_00c4bfd0 & 0xff;
    DAT_00c4bfd0 = 0xffffffff;
    return uVar3;
  }
  if (DAT_00c4bfd4 == -1) {
    return 0xffffffff;
  }
  if (DAT_00c4bfd4 == -2) {
    ___initconin();
  }
  (*DAT_00cc756a)(DAT_00c4bfd4,&local_c);
  pcVar1 = DAT_00cc7622;
  (*DAT_00cc7622)(DAT_00c4bfd4,0);
  pcVar2 = DAT_00cc7626;
  do {
    do {
      iVar5 = (*pcVar2)(DAT_00c4bfd4,local_20,1,&local_8);
      if ((iVar5 == 0) || (local_8 == 0)) {
        uVar3 = 0xffffffff;
        goto LAB_0087f3f0;
      }
    } while ((local_20[0] != 1) || (local_1c[0] == 0));
    uVar3 = (uint)local_12;
    if (uVar3 != 0) goto LAB_0087f3f0;
    pbVar4 = (byte *)__getextendedkeycode(local_1c);
  } while (pbVar4 == (byte *)0x0);
  uVar3 = (uint)*pbVar4;
  DAT_00c4bfd0 = (uint)pbVar4[1];
LAB_0087f3f0:
  (*pcVar1)(DAT_00c4bfd4,local_c);
  return uVar3;
}

