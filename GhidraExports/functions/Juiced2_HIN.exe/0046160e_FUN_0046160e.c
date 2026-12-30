// FUN_0046160e at 0046160e

int __fastcall FUN_0046160e(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = 0x32;
  iVar1 = 0;
  pbVar2 = (byte *)(param_1 + 0x8c);
  do {
    iVar1 = iVar1 + (uint)*pbVar2 * 100;
    pbVar2 = pbVar2 + 0x84;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar1;
}

