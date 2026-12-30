// FUN_007695a0 at 007695a0

bool FUN_007695a0(char *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  pcVar3 = param_1;
  *param_2 = 0;
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*param_1 == '\n')) {
    return true;
  }
  iVar2 = _strncmp(param_1,s_Proc_Type__00c8000c,0xb);
  if (iVar2 == 0) {
    if (pcVar3[0xb] != '4') {
      return false;
    }
    if (pcVar3[0xc] != ',') {
      return false;
    }
    pcVar3 = pcVar3 + 0xd;
    iVar2 = _strncmp(pcVar3,s_ENCRYPTED_00c7ff7c,9);
    if (iVar2 == 0) {
      for (; *pcVar3 != '\n'; pcVar3 = pcVar3 + 1) {
        if (*pcVar3 == '\0') {
          uVar6 = 0x1c4;
          uVar5 = 0x70;
          goto LAB_007696c3;
        }
      }
      iVar2 = _strncmp(pcVar3 + 1,s_DEK_Info__00c7ff8c,10);
      if (iVar2 == 0) {
        pcVar3 = pcVar3 + 0xb;
        for (pcVar4 = pcVar3;
            ((cVar1 = *pcVar4, '@' < cVar1 && (cVar1 < '[')) ||
            ((cVar1 == '-' || (('/' < cVar1 && (cVar1 < ':')))))); pcVar4 = pcVar4 + 1) {
        }
        *pcVar4 = '\0';
        FUN_0076c538(pcVar3);
        iVar2 = FUN_0076d4b5(pcVar3);
        *param_2 = iVar2;
        *pcVar4 = cVar1;
        param_1 = pcVar4 + 1;
        if (iVar2 != 0) {
          iVar2 = FUN_00768ff0(&param_1,param_2 + 1,*(undefined4 *)(iVar2 + 0xc));
          return iVar2 != 0;
        }
        uVar6 = 0x1e1;
        uVar5 = 0x72;
      }
      else {
        uVar6 = 0x1c7;
        uVar5 = 0x69;
      }
    }
    else {
      uVar6 = 0x1c0;
      uVar5 = 0x6a;
    }
  }
  else {
    uVar6 = 0x1bb;
    uVar5 = 0x6b;
  }
LAB_007696c3:
  FUN_00762a94(9,0x6b,uVar5,s___crypto_pem_pem_lib_c_00c7ff18,uVar6);
  return false;
}

