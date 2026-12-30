// FUN_0064ab20 at 0064ab20

undefined4 * FUN_0064ab20(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  char *pcVar3;
  int unaff_EDI;
  
  if (unaff_EDI != *param_1) {
    if (param_4 != 0) {
LAB_0064ab4b:
      pcVar3 = (char *)FUN_0064ae00(in_EAX);
      *(char **)(unaff_EDI + 0xc) = pcVar3;
      if (unaff_EDI == *(int *)(*param_1 + 0xc)) {
        *(char **)(*param_1 + 0xc) = pcVar3;
      }
      goto LAB_0064ab85;
    }
    if (param_3 == 0) {
      uVar2 = FUN_004e0521((undefined4 *)(unaff_EDI + 0x10));
      if ((char)uVar2 == '\0') goto LAB_0064ab4b;
    }
  }
  pcVar3 = (char *)FUN_0064ae00(in_EAX);
  *(char **)(unaff_EDI + 8) = pcVar3;
  iVar1 = *param_1;
  if (unaff_EDI == iVar1) {
    *(char **)(iVar1 + 4) = pcVar3;
    *(char **)(*param_1 + 0xc) = pcVar3;
  }
  else if (unaff_EDI == *(int *)(iVar1 + 8)) {
    *(char **)(iVar1 + 8) = pcVar3;
  }
LAB_0064ab85:
  pcVar3[8] = '\0';
  pcVar3[9] = '\0';
  pcVar3[10] = '\0';
  pcVar3[0xb] = '\0';
  pcVar3[0xc] = '\0';
  pcVar3[0xd] = '\0';
  pcVar3[0xe] = '\0';
  pcVar3[0xf] = '\0';
  *(int *)(pcVar3 + 4) = unaff_EDI;
  FUN_0040d0a2(pcVar3);
  param_1[1] = param_1[1] + 1;
  *param_2 = pcVar3;
  return param_2;
}

