// FUN_0057bbe0 at 0057bbe0

undefined4 FUN_0057bbe0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  
  pcVar1 = param_1;
  iVar2 = _toupper((int)*param_1);
  param_1 = (char *)(uint)CONCAT12(0x5c,CONCAT11(0x3a,(char)iVar2));
  iVar2 = (*DAT_00cc75ca)(&param_1);
  if (iVar2 != 5) {
    return 0x80000800;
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
  if (iVar2 != 0x1a) {
    iVar2 = iVar2 * 0x7c;
    (*DAT_00cc787e)(param_1,s__s_s_s_00c668b4,iVar2 + 0xa100d8,iVar2 + 0xa100e8,iVar2 + 0xa100fc);
    return 0;
  }
  return 0x80000801;
}

