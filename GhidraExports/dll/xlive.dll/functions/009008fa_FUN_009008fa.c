// FUN_009008fa at 009008fa

void FUN_009008fa(int param_1,int param_2)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(((param_2 - *(int *)(param_1 + 0x5c)) / 0xac + 5) * 0x18 + param_1);
  if ((*pbVar1 & 1) == 0) {
    FUN_009007d7(param_1,param_2);
    *pbVar1 = *pbVar1 | 1;
  }
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
  FUN_008ff105(param_1);
  return;
}

