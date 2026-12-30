// FUN_00577010 at 00577010

undefined4 * FUN_00577010(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint *in_EAX;
  char *pcVar2;
  int unaff_EDI;
  
  if (((unaff_EDI == *param_1) || (param_3 != 0)) || (*in_EAX < *(uint *)(unaff_EDI + 0x10))) {
    pcVar2 = (char *)FUN_00577090((int *)in_EAX);
    *(char **)(unaff_EDI + 8) = pcVar2;
    iVar1 = *param_1;
    if (unaff_EDI == iVar1) {
      *(char **)(iVar1 + 4) = pcVar2;
      *(char **)(*param_1 + 0xc) = pcVar2;
    }
    else if (unaff_EDI == *(int *)(iVar1 + 8)) {
      *(char **)(iVar1 + 8) = pcVar2;
    }
  }
  else {
    pcVar2 = (char *)FUN_00577090((int *)in_EAX);
    *(char **)(unaff_EDI + 0xc) = pcVar2;
    if (unaff_EDI == *(int *)(*param_1 + 0xc)) {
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
  *(int *)(pcVar2 + 4) = unaff_EDI;
  FUN_0040d0a2(pcVar2);
  param_1[1] = param_1[1] + 1;
  *param_2 = pcVar2;
  return param_2;
}

