// FUN_00768c5c at 00768c5c

uint FUN_00768c5c(char *param_1,uint param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_4 == (char *)0x0) {
    pcVar2 = (char *)FUN_007721d5();
    if (pcVar2 == (char *)0x0) {
      pcVar2 = s_Enter_PEM_pass_phrase__00c7ff64;
    }
    iVar3 = FUN_007721e4(param_1,param_2,pcVar2,param_3);
    while (iVar3 == 0) {
      pcVar4 = param_1;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      if (3 < (int)pcVar4 - (int)(param_1 + 1)) {
        return (int)pcVar4 - (int)(param_1 + 1);
      }
      FID_conflict__fwprintf
                ((FILE *)&DAT_00ae9460,(wchar_t *)s_phrase_is_too_short__needs_to_be_00c7ff30,4);
      iVar3 = FUN_007721e4(param_1,param_2,pcVar2,param_3);
    }
    FUN_00762a94(9,100,0x6d,s___crypto_pem_pem_lib_c_00c7ff18,0x69);
    for (uVar6 = param_2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      param_1[0] = '\0';
      param_1[1] = '\0';
      param_1[2] = '\0';
      param_1[3] = '\0';
      param_1 = param_1 + 4;
    }
    for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
      *param_1 = '\0';
      param_1 = param_1 + 1;
    }
    uVar6 = 0xffffffff;
  }
  else {
    pcVar2 = param_4;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar6 = (int)pcVar2 - (int)(param_4 + 1);
    if ((int)param_2 < (int)pcVar2 - (int)(param_4 + 1)) {
      uVar6 = param_2;
    }
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)param_1 = *(undefined4 *)param_4;
      param_4 = param_4 + 4;
      param_1 = param_1 + 4;
    }
    for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *param_1 = *param_4;
      param_4 = param_4 + 1;
      param_1 = param_1 + 1;
    }
  }
  return uVar6;
}

