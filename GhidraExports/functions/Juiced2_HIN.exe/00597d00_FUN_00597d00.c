// FUN_00597d00 at 00597d00

undefined4 * FUN_00597d00(undefined4 *param_1,int param_2,int param_3)

{
  byte *in_EAX;
  char *pcVar1;
  int unaff_EDI;
  
  if ((unaff_EDI == DAT_007adc90) ||
     ((param_3 == 0 && ((param_2 != 0 || (*in_EAX < *(byte *)(unaff_EDI + 0x10))))))) {
    pcVar1 = (char *)FUN_00597b10();
    if ((byte *)(pcVar1 + 0x10) != (byte *)0x0) {
      pcVar1[0x10] = *in_EAX;
      *(undefined4 *)(pcVar1 + 0x14) = *(undefined4 *)(in_EAX + 4);
    }
    *(char **)(unaff_EDI + 8) = pcVar1;
    if (unaff_EDI == DAT_007adc90) {
      *(char **)(DAT_007adc90 + 4) = pcVar1;
      *(char **)(DAT_007adc90 + 0xc) = pcVar1;
    }
    else if (unaff_EDI == *(int *)(DAT_007adc90 + 8)) {
      *(char **)(DAT_007adc90 + 8) = pcVar1;
    }
  }
  else {
    pcVar1 = (char *)FUN_00597b10();
    if ((byte *)(pcVar1 + 0x10) != (byte *)0x0) {
      pcVar1[0x10] = *in_EAX;
      *(undefined4 *)(pcVar1 + 0x14) = *(undefined4 *)(in_EAX + 4);
    }
    *(char **)(unaff_EDI + 0xc) = pcVar1;
    if (unaff_EDI == *(int *)(DAT_007adc90 + 0xc)) {
      *(char **)(DAT_007adc90 + 0xc) = pcVar1;
    }
  }
  *(int *)(pcVar1 + 4) = unaff_EDI;
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  FUN_0040d0a2(pcVar1);
  DAT_007adc94 = DAT_007adc94 + 1;
  *param_1 = pcVar1;
  return param_1;
}

