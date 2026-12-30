// FUN_00783979 at 00783979

int FUN_00783979(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_00762a94(0x25,0x7e,0x43,s___crypto_dso_dso_lib_c_00c870fc,0x1aa);
    return 0;
  }
  if ((param_2 == (char *)0x0) && (param_2 = (char *)param_1[8], param_2 == (char *)0x0)) {
    FUN_00762a94(0x25,0x7e,0x6f,s___crypto_dso_dso_lib_c_00c870fc,0x1b1);
    return 0;
  }
  if (((*(byte *)(param_1 + 3) & 1) != 0) ||
     (((pcVar4 = (code *)param_1[6], pcVar4 == (code *)0x0 &&
       (pcVar4 = *(code **)(*param_1 + 0x18), pcVar4 == (code *)0x0)) ||
      (iVar2 = (*pcVar4)(param_1,param_2), iVar2 == 0)))) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    iVar2 = FUN_007635ad(pcVar3 + (1 - (int)(param_2 + 1)),s___crypto_dso_dso_lib_c_00c870fc,0x1bd);
    if (iVar2 == 0) {
      FUN_00762a94(0x25,0x7e,0x41,s___crypto_dso_dso_lib_c_00c870fc,0x1c1);
      iVar2 = 0;
    }
    else {
      pcVar3 = param_2;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_00769e52(iVar2,param_2,pcVar3 + (1 - (int)(param_2 + 1)));
    }
  }
  return iVar2;
}

