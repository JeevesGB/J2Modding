// FUN_00934094 at 00934094

undefined4 FUN_00934094(int param_1)

{
  byte *pbVar1;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 4) + -1 + *(int *)(param_1 + 0x10));
    *pbVar1 = *pbVar1 | 0x80;
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  return 0;
}

