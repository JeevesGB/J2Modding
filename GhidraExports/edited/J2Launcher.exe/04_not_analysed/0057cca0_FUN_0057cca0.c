// FUN_0057cca0 at 0057cca0

int FUN_0057cca0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  
  pcVar1 = param_1;
  iVar2 = _toupper((int)*param_1);
  param_1 = (char *)(uint)CONCAT12(0x5c,CONCAT11(0x3a,(char)iVar2));
  iVar2 = (*DAT_00cc75ca)(&param_1);
  if (iVar2 != 5) {
    return -0x7ffff800;
  }
  iVar2 = 0;
  pbVar3 = &DAT_00a10114;
  do {
    if ((uint)pbVar3[-0x7c] == (int)*pcVar1) break;
    if ((uint)*pbVar3 == (int)*pcVar1) {
      iVar2 = iVar2 + 1;
      break;
    }
    pbVar3 = pbVar3 + 0xf8;
    iVar2 = iVar2 + 2;
  } while ((int)pbVar3 < 0xa10dac);
  if (iVar2 == 0x1a) {
    return -0x7ffff7ff;
  }
  iVar4 = FUN_0057bc80(&DAT_00a10088 + iVar2 * 0x7c);
  if (iVar4 != 0) {
    if (iVar4 != -1) {
      return (iVar4 != -3) + 0x80000803;
    }
    return -0x7ffff7fe;
  }
  iVar2 = FUN_0057c870(&DAT_00a10088 + iVar2 * 0x7c,(int)param_1 + 2,param_3);
  return iVar2;
}

