// FUN_0063f020 at 0063f020

undefined4 FUN_0063f020(int param_1)

{
  short sVar1;
  short *in_EAX;
  FILE *pFVar2;
  char *pcVar3;
  int unaff_ESI;
  char local_80 [128];
  
  pcVar3 = local_80;
  sVar1 = *in_EAX;
  while (sVar1 != 0) {
    *pcVar3 = (char)*in_EAX;
    in_EAX = in_EAX + 1;
    pcVar3 = pcVar3 + 1;
    sVar1 = *in_EAX;
  }
  *pcVar3 = 0;
  if (param_1 == 0) {
    pFVar2 = _fopen(local_80,"rb");
    *(undefined4 *)(unaff_ESI + 0x24) = 0;
    *(undefined4 *)(unaff_ESI + 0x1c) = 1;
    DAT_007a0b6c = 0;
  }
  else {
    DAT_007a0b6c = 1;
    pFVar2 = _fopen(local_80,"wb");
    *(undefined4 *)(unaff_ESI + 0x24) = 1;
    *(undefined4 *)(unaff_ESI + 0x1c) = 0;
  }
  if (pFVar2 == (FILE *)0x0) {
    return 0;
  }
  *(FILE **)(*(int *)(unaff_ESI + 0x40) + 0x50) = pFVar2;
  return 1;
}

