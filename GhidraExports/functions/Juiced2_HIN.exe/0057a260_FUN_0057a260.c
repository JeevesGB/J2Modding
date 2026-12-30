// FUN_0057a260 at 0057a260

int FUN_0057a260(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar3 = DAT_007a0c44;
  if (*(int *)(*(int *)(DAT_007a0c44 + 0x1880) * 0xc38 + 0xc44 + DAT_007a0c44) < 0x1e) {
    iVar4 = *(int *)(DAT_007a0c44 + 0x1880) * 0xc38;
    pcVar5 = "Physics";
    pcVar6 = (char *)(*(int *)(iVar4 + 0xc44 + DAT_007a0c44) * 0x68 + iVar4 + 0x34 + DAT_007a0c44);
    do {
      cVar2 = *pcVar5;
      *pcVar6 = cVar2;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    piVar1 = (int *)(*(int *)(iVar3 + 0x1880) * 0xc38 + 0xc44 + iVar3);
    iVar3 = *piVar1;
    *piVar1 = iVar3 + 1;
    return iVar3;
  }
  return 0;
}

