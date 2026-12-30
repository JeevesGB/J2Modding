// FUN_005f3f90 at 005f3f90

undefined4 * FUN_005f3f90(undefined4 *param_1,int param_2)

{
  int *in_EAX;
  char *pcVar1;
  int *piVar2;
  int unaff_EDI;
  
  if (((unaff_EDI == DAT_007af928) || (param_2 != 0)) || (*in_EAX < *(int *)(unaff_EDI + 0x10))) {
    piVar2 = FUN_00571db0();
    pcVar1 = (char *)FUN_0056e300(0x1c,0x10,0,0,piVar2);
    if ((int *)(pcVar1 + 0x10) != (int *)0x0) {
      *(int *)(pcVar1 + 0x10) = *in_EAX;
      *(int *)(pcVar1 + 0x14) = in_EAX[1];
      *(int *)(pcVar1 + 0x18) = in_EAX[2];
    }
    *(char **)(unaff_EDI + 8) = pcVar1;
    if (unaff_EDI == DAT_007af928) {
      *(char **)(DAT_007af928 + 4) = pcVar1;
      *(char **)(DAT_007af928 + 0xc) = pcVar1;
    }
    else if (unaff_EDI == *(int *)(DAT_007af928 + 8)) {
      *(char **)(DAT_007af928 + 8) = pcVar1;
    }
  }
  else {
    pcVar1 = (char *)FUN_005f4050();
    *(char **)(unaff_EDI + 0xc) = pcVar1;
    if (unaff_EDI == *(int *)(DAT_007af928 + 0xc)) {
      *(char **)(DAT_007af928 + 0xc) = pcVar1;
    }
  }
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  *(int *)(pcVar1 + 4) = unaff_EDI;
  FUN_0040d0a2(pcVar1);
  DAT_007af92c = DAT_007af92c + 1;
  *param_1 = pcVar1;
  return param_1;
}

