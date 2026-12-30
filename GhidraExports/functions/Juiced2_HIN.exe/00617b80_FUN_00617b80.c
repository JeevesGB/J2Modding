// FUN_00617b80 at 00617b80

void FUN_00617b80(int *param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float *in_EAX;
  char *pcVar2;
  
  if ((param_4 == *param_1) ||
     ((param_5 == 0 &&
      ((param_3 != 0 ||
       (*in_EAX <= *(float *)(param_4 + 0x10) && *(float *)(param_4 + 0x10) != *in_EAX)))))) {
    pcVar2 = (char *)FUN_00617cd0();
    *(char **)(param_4 + 8) = pcVar2;
    iVar1 = *param_1;
    if (param_4 == iVar1) {
      *(char **)(iVar1 + 4) = pcVar2;
      *(char **)(*param_1 + 0xc) = pcVar2;
    }
    else if (param_4 == *(int *)(iVar1 + 8)) {
      *(char **)(iVar1 + 8) = pcVar2;
    }
  }
  else {
    pcVar2 = (char *)FUN_00617cd0();
    *(char **)(param_4 + 0xc) = pcVar2;
    if (param_4 == *(int *)(*param_1 + 0xc)) {
      *(char **)(*param_1 + 0xc) = pcVar2;
    }
  }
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

