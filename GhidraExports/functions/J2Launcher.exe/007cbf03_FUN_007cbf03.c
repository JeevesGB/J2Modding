// FUN_007cbf03 at 007cbf03

int FUN_007cbf03(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_007cbddf(param_1);
  iVar2 = 0;
  pbVar1 = param_1;
  while (((0 < iVar3 && ((&DAT_00c1f2e0)[*pbVar1] != '\x01')) &&
         (iVar4 = iVar3 + iVar2, iVar4 <= param_2))) {
    pbVar1 = param_1 + iVar4;
    iVar3 = FUN_007cbddf(pbVar1);
    iVar2 = iVar4;
  }
  return iVar2;
}

