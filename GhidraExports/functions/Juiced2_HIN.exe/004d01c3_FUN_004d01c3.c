// FUN_004d01c3 at 004d01c3

void FUN_004d01c3(undefined4 *param_1,int param_2,int param_3)

{
  int in_EAX;
  char *pcVar1;
  int iVar2;
  int *unaff_EDI;
  
  if (((param_3 == *unaff_EDI) || (param_2 != 0)) ||
     (*(uint *)(in_EAX + 4) < *(uint *)(param_3 + 0x14))) {
    pcVar1 = (char *)FUN_004d0236();
    *(char **)(param_3 + 8) = pcVar1;
    iVar2 = *unaff_EDI;
    if (param_3 != iVar2) {
      if (param_3 == *(int *)(iVar2 + 8)) {
        *(char **)(iVar2 + 8) = pcVar1;
      }
      goto LAB_004d0211;
    }
    *(char **)(iVar2 + 4) = pcVar1;
    iVar2 = *unaff_EDI;
  }
  else {
    pcVar1 = (char *)FUN_004d0236();
    *(char **)(param_3 + 0xc) = pcVar1;
    iVar2 = *unaff_EDI;
    if (param_3 != *(int *)(iVar2 + 0xc)) goto LAB_004d0211;
  }
  *(char **)(iVar2 + 0xc) = pcVar1;
LAB_004d0211:
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  *(int *)(pcVar1 + 4) = param_3;
  FUN_0040d0a2(pcVar1);
  unaff_EDI[1] = unaff_EDI[1] + 1;
  *param_1 = pcVar1;
  return;
}

