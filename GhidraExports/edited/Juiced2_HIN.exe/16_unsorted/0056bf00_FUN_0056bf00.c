// FUN_0056bf00 at 0056bf00

void FUN_0056bf00(float param_1)

{
  float *pfVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int unaff_EDI;
  char local_404 [1028];
  
  iVar5 = *(int *)(unaff_EDI + 0x60);
  if (iVar5 < *(int *)(unaff_EDI + 0x5c)) {
    do {
      pfVar1 = (float *)(*(int *)(unaff_EDI + 100) + iVar5 * 4);
      if ((*(float *)(*(int *)(unaff_EDI + 100) + iVar5 * 4) <= *(float *)(unaff_EDI + 0x58)) &&
         (*(int *)(unaff_EDI + 0x60) < iVar5)) {
        pcVar6 = *(char **)(unaff_EDI + 0x68);
        cVar2 = *pcVar6;
        iVar7 = 0;
        pcVar3 = local_404;
        if (cVar2 != '\0') {
          do {
            *pcVar3 = cVar2;
            cVar2 = pcVar3[(int)(pcVar6 + (1 - (int)local_404))];
            pcVar3 = pcVar3 + 1;
          } while (cVar2 != '\0');
        }
        pcVar6 = (char *)0x0;
        *pcVar3 = '\0';
        *(int *)(unaff_EDI + 0x60) = iVar5;
        if (local_404[0] != '\0') {
          pcVar3 = local_404;
          iVar4 = 1 - (int)pcVar3;
          do {
            if (*pcVar3 == '\n') {
              iVar7 = iVar7 + 1;
              *pcVar3 = '\0';
              if (iVar7 == iVar5) {
                pcVar6 = pcVar3 + iVar4;
              }
            }
            pcVar3 = pcVar3 + 1;
          } while (*pcVar3 != '\0');
        }
        FUN_0056c000(unaff_EDI,local_404 + (int)pcVar6,pfVar1[1] - *pfVar1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(unaff_EDI + 0x5c));
  }
  *(float *)(unaff_EDI + 0x58) = *(float *)(unaff_EDI + 0x58) + param_1;
  return;
}

