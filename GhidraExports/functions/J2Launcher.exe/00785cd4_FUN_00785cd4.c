// FUN_00785cd4 at 00785cd4

int FUN_00785cd4(undefined4 param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (param_2 == (char *)0x0) {
    if (param_3 == (char *)0x0) {
      uVar8 = 0x222;
      uVar7 = 0x43;
      goto LAB_00785cf5;
    }
    pcVar2 = param_3;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_007635ad(pcVar2 + (1 - (int)(param_3 + 1)),s___crypto_dso_dso_win32_c_00c87c0c,0x232
                        );
    if (iVar3 != 0) {
      iVar6 = iVar3 - (int)param_3;
      do {
        cVar1 = *param_3;
        param_3[iVar6] = cVar1;
        param_3 = param_3 + 1;
      } while (cVar1 != '\0');
      return iVar3;
    }
    uVar8 = 0x236;
  }
  else if (param_3 == (char *)0x0) {
    pcVar2 = param_2;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_007635ad(pcVar2 + (1 - (int)(param_2 + 1)),s___crypto_dso_dso_win32_c_00c87c0c,0x227
                        );
    if (iVar3 != 0) {
      iVar6 = iVar3 - (int)param_2;
      do {
        cVar1 = *param_2;
        param_2[iVar6] = cVar1;
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
      return iVar3;
    }
    uVar8 = 0x22b;
  }
  else {
    piVar4 = (int *)FUN_00785896(0);
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)FUN_00785896(1);
      if (piVar5 == (int *)0x0) {
        FUN_00762a94(0x25,0x86,0x41,s___crypto_dso_dso_win32_c_00c87c0c,0x248);
        FUN_0076374b(piVar4);
        return 0;
      }
      if ((*piVar4 == 0) && (piVar4[2] == 0)) {
        *piVar4 = *piVar5;
        piVar4[1] = piVar5[1];
        piVar4[2] = piVar5[2];
        piVar4[3] = piVar5[3];
      }
      if ((char *)piVar4[6] == (char *)0x0) {
        piVar4[6] = piVar5[6];
        piVar4[7] = piVar5[7];
      }
      else {
        cVar1 = *(char *)piVar4[6];
        if ((cVar1 != '\\') && (cVar1 != '/')) {
          piVar4[4] = piVar5[6];
          piVar4[5] = piVar5[7];
        }
      }
      if (piVar4[8] == 0) {
        piVar4[8] = piVar5[8];
        piVar4[9] = piVar5[9];
      }
      iVar3 = FUN_00785ad2();
      return iVar3;
    }
    uVar8 = 0x241;
  }
  uVar7 = 0x41;
LAB_00785cf5:
  FUN_00762a94(0x25,0x86,uVar7,s___crypto_dso_dso_win32_c_00c87c0c,uVar8);
  return 0;
}

