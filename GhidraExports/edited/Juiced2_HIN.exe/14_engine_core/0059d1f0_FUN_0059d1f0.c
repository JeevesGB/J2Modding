// FUN_0059d1f0 at 0059d1f0

void FUN_0059d1f0(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined4 *in_EAX;
  int iVar1;
  char *pcVar2;
  
  if ((param_4 != *param_1) && (param_3 == 0)) {
    iVar1 = __stricmp((char *)*in_EAX,*(char **)(param_4 + 0x10));
    if (-1 < iVar1) {
      pcVar2 = (char *)FUN_0059d290();
      *(char **)(param_4 + 0xc) = pcVar2;
      if (param_4 == *(int *)(*param_1 + 0xc)) {
        *(char **)(*param_1 + 0xc) = pcVar2;
      }
      goto LAB_0059d259;
    }
  }
  pcVar2 = (char *)FUN_0059d290();
  *(char **)(param_4 + 8) = pcVar2;
  iVar1 = *param_1;
  if (param_4 == iVar1) {
    *(char **)(iVar1 + 4) = pcVar2;
    *(char **)(*param_1 + 0xc) = pcVar2;
  }
  else if (param_4 == *(int *)(iVar1 + 8)) {
    *(char **)(iVar1 + 8) = pcVar2;
  }
LAB_0059d259:
  pcVar2[8] = '\0';
  pcVar2[9] = '\0';
  pcVar2[10] = '\0';
  pcVar2[0xb] = '\0';
  pcVar2[0xc] = '\0';
  pcVar2[0xd] = '\0';
  pcVar2[0xe] = '\0';
  pcVar2[0xf] = '\0';
  *(int *)(pcVar2 + 4) = param_4;
  FUN_0040d0a2(pcVar2);
  param_1[1] = param_1[1] + 1;
  *param_2 = pcVar2;
  return;
}

