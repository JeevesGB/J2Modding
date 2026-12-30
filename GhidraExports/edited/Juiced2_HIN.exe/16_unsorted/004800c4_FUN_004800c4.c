// FUN_004800c4 at 004800c4

void FUN_004800c4(uint *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *unaff_ESI;
  bool bVar4;
  char *pcVar5;
  
  pcVar3 = *(char **)(DAT_007a5fe0 + 4);
  bVar4 = true;
  pcVar2 = DAT_007a5fe0;
  if (pcVar3 != (char *)0x0) {
    do {
      pcVar2 = pcVar3;
      bVar4 = *param_1 < *(uint *)(pcVar2 + 0x10);
      if (bVar4) {
        pcVar3 = *(char **)(pcVar2 + 8);
      }
      else {
        pcVar3 = *(char **)(pcVar2 + 0xc);
      }
    } while (pcVar3 != (char *)0x0);
  }
  if (bVar4) {
    pcVar5 = pcVar2;
    if (pcVar2 != *(char **)(DAT_007a5fe0 + 8)) {
      pcVar2 = FUN_0040ce5d();
      goto LAB_0048011f;
    }
  }
  else {
LAB_0048011f:
    pcVar5 = pcVar3;
    if (*param_1 <= *(uint *)(pcVar2 + 0x10)) {
      *(undefined1 *)(unaff_ESI + 1) = 0;
      goto LAB_00480136;
    }
  }
  puVar1 = FUN_0048053a(&param_1,(int)pcVar5);
  pcVar2 = (char *)*puVar1;
  *(undefined1 *)(unaff_ESI + 1) = 1;
LAB_00480136:
  *unaff_ESI = pcVar2;
  return;
}

