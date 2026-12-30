// FUN_004e0e41 at 004e0e41

void FUN_004e0e41(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *unaff_EDI;
  
  if ((param_3 == *unaff_EDI) ||
     ((param_5 == 0 &&
      ((param_2 != 0 || (uVar1 = FUN_004e0521((undefined4 *)(param_3 + 0x10)), (char)uVar1 != '\0'))
      )))) {
    pcVar2 = (char *)FUN_004e11aa(param_4);
    *(char **)(param_3 + 8) = pcVar2;
    iVar3 = *unaff_EDI;
    if (param_3 != iVar3) {
      if (param_3 == *(int *)(iVar3 + 8)) {
        *(char **)(iVar3 + 8) = pcVar2;
      }
      goto LAB_004e0ea4;
    }
    *(char **)(iVar3 + 4) = pcVar2;
    iVar3 = *unaff_EDI;
  }
  else {
    pcVar2 = (char *)FUN_004e11aa(param_4);
    *(char **)(param_3 + 0xc) = pcVar2;
    iVar3 = *unaff_EDI;
    if (param_3 != *(int *)(iVar3 + 0xc)) goto LAB_004e0ea4;
  }
  *(char **)(iVar3 + 0xc) = pcVar2;
LAB_004e0ea4:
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

