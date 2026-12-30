// FUN_0048053a at 0048053a

undefined4 * FUN_0048053a(undefined4 *param_1,int param_2)

{
  uint *in_EAX;
  char *pcVar1;
  int unaff_EDI;
  
  if (((unaff_EDI == DAT_007a5fe0) || (param_2 != 0)) || (*in_EAX < *(uint *)(unaff_EDI + 0x10))) {
    pcVar1 = (char *)FUN_00480782();
    *(char **)(unaff_EDI + 8) = pcVar1;
    if (unaff_EDI != DAT_007a5fe0) {
      if (unaff_EDI == *(int *)(DAT_007a5fe0 + 8)) {
        *(char **)(DAT_007a5fe0 + 8) = pcVar1;
      }
      goto LAB_00480595;
    }
    *(char **)(DAT_007a5fe0 + 4) = pcVar1;
  }
  else {
    pcVar1 = (char *)FUN_00480782();
    *(char **)(unaff_EDI + 0xc) = pcVar1;
    if (unaff_EDI != *(int *)(DAT_007a5fe0 + 0xc)) goto LAB_00480595;
  }
  *(char **)(DAT_007a5fe0 + 0xc) = pcVar1;
LAB_00480595:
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
  DAT_007a5fe4 = DAT_007a5fe4 + 1;
  *param_1 = pcVar1;
  return param_1;
}

