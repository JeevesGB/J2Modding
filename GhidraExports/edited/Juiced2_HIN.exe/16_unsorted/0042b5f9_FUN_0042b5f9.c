// FUN_0042b5f9 at 0042b5f9

void FUN_0042b5f9(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *unaff_EDI;
  
  if (((param_3 == *unaff_EDI) || (param_2 != 0)) ||
     (uVar1 = FUN_0041884f(*(byte **)(param_3 + 0x10)), (char)uVar1 != '\0')) {
    pcVar2 = (char *)FUN_0042b674();
    *(char **)(param_3 + 8) = pcVar2;
    iVar3 = *unaff_EDI;
    if (param_3 != iVar3) {
      if (param_3 == *(int *)(iVar3 + 8)) {
        *(char **)(iVar3 + 8) = pcVar2;
      }
      goto LAB_0042b64f;
    }
    *(char **)(iVar3 + 4) = pcVar2;
    iVar3 = *unaff_EDI;
  }
  else {
    pcVar2 = (char *)FUN_0042b674();
    *(char **)(param_3 + 0xc) = pcVar2;
    iVar3 = *unaff_EDI;
    if (param_3 != *(int *)(iVar3 + 0xc)) goto LAB_0042b64f;
  }
  *(char **)(iVar3 + 0xc) = pcVar2;
LAB_0042b64f:
  pcVar2[8] = '\0';
  pcVar2[9] = '\0';
  pcVar2[10] = '\0';
  pcVar2[0xb] = '\0';
  pcVar2[0xc] = '\0';
  pcVar2[0xd] = '\0';
  pcVar2[0xe] = '\0';
  pcVar2[0xf] = '\0';
  *(int *)(pcVar2 + 4) = param_3;
  FUN_0040d0a2(pcVar2);
  unaff_EDI[1] = unaff_EDI[1] + 1;
  *param_1 = pcVar2;
  return;
}

