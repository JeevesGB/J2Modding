// FUN_00672a80 at 00672a80

void FUN_00672a80(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  float *in_EAX;
  char *pcVar2;
  int *piVar3;
  int unaff_EDI;
  
  if (((unaff_EDI == *param_1) || (param_3 != 0)) ||
     (*in_EAX <= *(float *)(unaff_EDI + 0x10) && *(float *)(unaff_EDI + 0x10) != *in_EAX)) {
    piVar3 = FUN_00571db0();
    pcVar2 = (char *)FUN_0056e300(0x18,0x10,0,0,piVar3);
    if ((float *)(pcVar2 + 0x10) != (float *)0x0) {
      *(float *)(pcVar2 + 0x10) = *in_EAX;
      *(float *)(pcVar2 + 0x14) = in_EAX[1];
    }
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
    pcVar2 = (char *)FUN_006730f0();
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
  return;
}

