// FUN_0076320e at 0076320e

int FUN_0076320e(char *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  
  if (param_1 == (char *)0x0) {
    FUN_00762a94(0x20,0x7e,0x73,s___crypto_bio_bss_mem_c_00c7e2a4,0x62);
    return 0;
  }
  if (param_2 == -1) {
    pcVar3 = param_1;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    param_2 = (int)pcVar3 - (int)(param_1 + 1);
  }
  iVar4 = FUN_00762182(&DAT_00b20cf8);
  if (iVar4 != 0) {
    piVar2 = *(int **)(iVar4 + 0x20);
    piVar2[1] = (int)param_1;
    *piVar2 = param_2;
    piVar2[2] = param_2;
    *(byte *)(iVar4 + 0x15) = *(byte *)(iVar4 + 0x15) | 2;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
  }
  return iVar4;
}

