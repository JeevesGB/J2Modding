// FUN_005d1de0 at 005d1de0

undefined4 * FUN_005d1de0(undefined4 *param_1,int param_2,int param_3)

{
  uint *in_EAX;
  char *pcVar1;
  
  if (((param_3 == DAT_007ae834) || (param_2 != 0)) || (*in_EAX < *(uint *)(param_3 + 0x10))) {
    pcVar1 = (char *)FUN_005d1e80();
    *(char **)(param_3 + 8) = pcVar1;
    if (param_3 == DAT_007ae834) {
      *(char **)(DAT_007ae834 + 4) = pcVar1;
      *(char **)(DAT_007ae834 + 0xc) = pcVar1;
    }
    else if (param_3 == *(int *)(DAT_007ae834 + 8)) {
      *(char **)(DAT_007ae834 + 8) = pcVar1;
    }
  }
  else {
    pcVar1 = (char *)FUN_005d1e80();
    *(char **)(param_3 + 0xc) = pcVar1;
    if (param_3 == *(int *)(DAT_007ae834 + 0xc)) {
      *(char **)(DAT_007ae834 + 0xc) = pcVar1;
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
  *(int *)(pcVar1 + 4) = param_3;
  FUN_0040d0a2(pcVar1);
  DAT_007ae838 = DAT_007ae838 + 1;
  *param_1 = pcVar1;
  return param_1;
}

