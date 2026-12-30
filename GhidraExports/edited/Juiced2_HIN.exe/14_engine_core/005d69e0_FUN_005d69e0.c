// FUN_005d69e0 at 005d69e0

undefined4 * FUN_005d69e0(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *in_EAX;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int unaff_EDI;
  
  if ((unaff_EDI != *param_1) && (param_3 == 0)) {
    iVar1 = __stricmp((char *)*in_EAX,*(char **)(unaff_EDI + 0x10));
    if (-1 < iVar1) {
      piVar2 = FUN_00571db0();
      pcVar3 = (char *)FUN_0056e300(0x18,0x10,0,0,piVar2);
      if (pcVar3 + 0x10 != (char *)0x0) {
        *(undefined4 *)(pcVar3 + 0x10) = *in_EAX;
        *(undefined4 *)(pcVar3 + 0x14) = in_EAX[1];
      }
      *(char **)(unaff_EDI + 0xc) = pcVar3;
      if (unaff_EDI == *(int *)(*param_1 + 0xc)) {
        *(char **)(*param_1 + 0xc) = pcVar3;
      }
      goto LAB_005d6a8e;
    }
  }
  piVar2 = FUN_00571db0();
  pcVar3 = (char *)FUN_0056e300(0x18,0x10,0,0,piVar2);
  if (pcVar3 + 0x10 != (char *)0x0) {
    *(undefined4 *)(pcVar3 + 0x10) = *in_EAX;
    *(undefined4 *)(pcVar3 + 0x14) = in_EAX[1];
  }
  *(char **)(unaff_EDI + 8) = pcVar3;
  iVar1 = *param_1;
  if (unaff_EDI == iVar1) {
    *(char **)(iVar1 + 4) = pcVar3;
    *(char **)(*param_1 + 0xc) = pcVar3;
  }
  else if (unaff_EDI == *(int *)(iVar1 + 8)) {
    *(char **)(iVar1 + 8) = pcVar3;
  }
LAB_005d6a8e:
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

