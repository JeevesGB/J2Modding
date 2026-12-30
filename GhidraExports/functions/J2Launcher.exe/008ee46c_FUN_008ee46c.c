// FUN_008ee46c at 008ee46c

undefined4 FUN_008ee46c(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  pcVar2 = param_1;
  iVar4 = 0;
  if ((*param_1 == '\0') || (param_1[1] == '\0')) {
    uVar6 = 7;
  }
  else {
    pcVar5 = param_1 + 0x228;
    pcVar1 = param_1 + 4;
    param_1 = (char *)0x0;
    iVar3 = (*DAT_00cc7436)(*(undefined4 *)pcVar1,pcVar5,1,0);
    if (iVar3 == 0) {
      if (0 < *(int *)(pcVar2 + 4)) {
        do {
          (*DAT_00cc761a)(*(undefined4 *)pcVar5,&param_1);
          if (param_1 != (char *)0x1) {
            return 6;
          }
          iVar4 = iVar4 + 1;
          pcVar5 = pcVar5 + 4;
        } while (iVar4 < *(int *)(pcVar2 + 4));
      }
      uVar6 = 1;
    }
    else {
      uVar6 = 5;
    }
  }
  return uVar6;
}

