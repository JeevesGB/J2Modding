// FUN_0060c820 at 0060c820

void FUN_0060c820(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *in_EAX;
  uint uVar2;
  char *pcVar3;
  
  if ((param_4 != *param_1) && (param_3 == 0)) {
    uVar2 = FUN_0060c100(*(byte **)(param_4 + 0x10),(byte *)*in_EAX);
    if ((char)uVar2 == '\0') {
      pcVar3 = (char *)FUN_0060c8b0();
      *(char **)(param_4 + 0xc) = pcVar3;
      if (param_4 == *(int *)(*param_1 + 0xc)) {
        *(char **)(*param_1 + 0xc) = pcVar3;
      }
      goto LAB_0060c884;
    }
  }
  pcVar3 = (char *)FUN_0060c8b0();
  *(char **)(param_4 + 8) = pcVar3;
  iVar1 = *param_1;
  if (param_4 == iVar1) {
    *(char **)(iVar1 + 4) = pcVar3;
    *(char **)(*param_1 + 0xc) = pcVar3;
  }
  else if (param_4 == *(int *)(iVar1 + 8)) {
    *(char **)(iVar1 + 8) = pcVar3;
  }
LAB_0060c884:
  pcVar3[8] = '\0';
  pcVar3[9] = '\0';
  pcVar3[10] = '\0';
  pcVar3[0xb] = '\0';
  pcVar3[0xc] = '\0';
  pcVar3[0xd] = '\0';
  pcVar3[0xe] = '\0';
  pcVar3[0xf] = '\0';
  *(int *)(pcVar3 + 4) = param_4;
  FUN_0040d0a2(pcVar3);
  param_1[1] = param_1[1] + 1;
  *param_2 = pcVar3;
  return;
}

