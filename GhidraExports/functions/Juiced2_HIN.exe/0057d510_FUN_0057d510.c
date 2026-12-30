// FUN_0057d510 at 0057d510

void FUN_0057d510(int *param_1,undefined4 *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int unaff_EDI;
  
  if (((unaff_EDI == *param_1) || (param_3 != 0)) || (*param_4 < *(uint *)(unaff_EDI + 0x10))) {
    piVar4 = FUN_00571db0();
    pcVar3 = (char *)FUN_0056e300(0x14,0x10,0,0,piVar4);
    if ((uint *)(pcVar3 + 0x10) != (uint *)0x0) {
      uVar1 = *param_4;
      *(uint *)(pcVar3 + 0x10) = uVar1;
      if (uVar1 != 0) {
        InterlockedIncrement((LONG *)(uVar1 + 4));
      }
    }
    *(char **)(unaff_EDI + 8) = pcVar3;
    iVar2 = *param_1;
    if (unaff_EDI == iVar2) {
      *(char **)(iVar2 + 4) = pcVar3;
      *(char **)(*param_1 + 0xc) = pcVar3;
    }
    else if (unaff_EDI == *(int *)(iVar2 + 8)) {
      *(char **)(iVar2 + 8) = pcVar3;
    }
  }
  else {
    pcVar3 = (char *)FUN_0057d5c0((int *)param_4);
    *(char **)(unaff_EDI + 0xc) = pcVar3;
    if (unaff_EDI == *(int *)(*param_1 + 0xc)) {
      *(char **)(*param_1 + 0xc) = pcVar3;
    }
  }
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
  return;
}

