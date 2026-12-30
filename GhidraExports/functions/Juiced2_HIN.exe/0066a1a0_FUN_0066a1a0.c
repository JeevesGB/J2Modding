// FUN_0066a1a0 at 0066a1a0

void FUN_0066a1a0(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = param_1 * 0x20;
  iVar5 = 0;
  uVar4 = 0xfff;
  psVar2 = (short *)&DAT_007b83f0;
  iVar3 = DAT_007b8630;
  if (0 < DAT_007b8630) {
    do {
      if ((*psVar2 == *(short *)(&DAT_007b5c18 + iVar1)) &&
         (psVar2[1] == *(short *)(&DAT_007b5c1a + iVar1))) {
        *(undefined4 *)psVar2 = (&DAT_007b83ec)[iVar3];
        iVar3 = DAT_007b8630 + -1;
        iVar5 = iVar5 + -1;
        psVar2 = psVar2 + -2;
        uVar4 = uVar4 & 0xff0;
        DAT_007b8630 = iVar3;
      }
      if ((*psVar2 == *(short *)(&DAT_007b5c1a + iVar1)) &&
         (psVar2[1] == *(short *)(&DAT_007b5c1c + iVar1))) {
        *(undefined4 *)psVar2 = (&DAT_007b83ec)[iVar3];
        iVar3 = DAT_007b8630 + -1;
        iVar5 = iVar5 + -1;
        psVar2 = psVar2 + -2;
        uVar4 = uVar4 & 0xf0f;
        DAT_007b8630 = iVar3;
      }
      if ((psVar2[1] == *(short *)(&DAT_007b5c1c + iVar1)) &&
         (*psVar2 == *(short *)(&DAT_007b5c18 + iVar1))) {
        *(undefined4 *)psVar2 = (&DAT_007b83ec)[iVar3];
        iVar3 = DAT_007b8630 + -1;
        iVar5 = iVar5 + -1;
        psVar2 = psVar2 + -2;
        uVar4 = uVar4 & 0xff;
        DAT_007b8630 = iVar3;
      }
      iVar5 = iVar5 + 1;
      psVar2 = psVar2 + 2;
    } while (iVar5 < iVar3);
  }
  if ((uVar4 & 0xf) != 0) {
    *(undefined2 *)(&DAT_007b83f0 + iVar3) = *(undefined2 *)(&DAT_007b5c18 + iVar1);
    *(undefined2 *)((int)&DAT_007b83f0 + DAT_007b8630 * 4 + 2) =
         *(undefined2 *)(&DAT_007b5c1a + iVar1);
    iVar3 = DAT_007b8630 + 1;
    DAT_007b8630 = iVar3;
  }
  if ((uVar4 & 0xf0) != 0) {
    *(undefined2 *)(&DAT_007b83f0 + iVar3) = *(undefined2 *)(&DAT_007b5c1a + iVar1);
    *(undefined2 *)((int)&DAT_007b83f0 + DAT_007b8630 * 4 + 2) =
         *(undefined2 *)(&DAT_007b5c1c + iVar1);
    iVar3 = DAT_007b8630 + 1;
    DAT_007b8630 = iVar3;
  }
  if ((uVar4 & 0xf00) != 0) {
    *(undefined2 *)(&DAT_007b83f0 + iVar3) = *(undefined2 *)(&DAT_007b5c18 + iVar1);
    *(undefined2 *)((int)&DAT_007b83f0 + DAT_007b8630 * 4 + 2) =
         *(undefined2 *)(&DAT_007b5c1c + iVar1);
    iVar3 = DAT_007b8630 + 1;
    DAT_007b8630 = iVar3;
  }
  iVar5 = DAT_007b7808;
  if (param_1 != DAT_007b7808 + -1) {
    iVar3 = DAT_007b7808 * 0x20;
    (&DAT_007b5c08)[param_1 * 8] = *(undefined4 *)(&DAT_007b5be8 + iVar3);
    (&DAT_007b5c0c)[param_1 * 8] = *(undefined4 *)(&DAT_007b5bec + iVar3);
    (&DAT_007b5c10)[param_1 * 8] = *(undefined4 *)(&DAT_007b5bf0 + iVar3);
    (&DAT_007b5c14)[param_1 * 8] = *(undefined4 *)(&DAT_007b5bf4 + iVar3);
    *(undefined2 *)(&DAT_007b5c18 + iVar1) = *(undefined2 *)(&DAT_007b5bf8 + iVar5 * 8);
    *(undefined2 *)(&DAT_007b5c1a + iVar1) = *(undefined2 *)((int)&DAT_007b5bf8 + iVar3 + 2);
    *(undefined2 *)(&DAT_007b5c1c + iVar1) = *(undefined2 *)(&DAT_007b5bfc + iVar5 * 8);
    *(undefined2 *)(&DAT_007b5c1e + iVar1) = *(undefined2 *)((int)&DAT_007b5bfc + iVar3 + 2);
    *(undefined2 *)(&DAT_007b5c20 + iVar1) = *(undefined2 *)(&DAT_007b5c00 + iVar3);
    *(undefined2 *)(&DAT_007b5c22 + iVar1) = *(undefined2 *)(&DAT_007b5c02 + iVar3);
    *(undefined2 *)(&DAT_007b5c24 + iVar1) = *(undefined2 *)(&DAT_007b5c04 + iVar3);
    *(undefined2 *)(&DAT_007b5c26 + iVar1) = *(undefined2 *)(&DAT_007b5c06 + iVar3);
    iVar3 = DAT_007b8630;
  }
  DAT_007b7808 = DAT_007b7808 + -1;
  if (DAT_007a0f9c <= iVar3) {
    DAT_007a0f9c = iVar3;
  }
  return;
}

