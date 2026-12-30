// FUN_00559cea at 00559cea

bool FUN_00559cea(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  
  if ((param_1 != (byte *)0x0) && (*param_1 != 0)) {
    iVar2 = FUN_0054cee4(param_1);
    pbVar3 = param_1;
    if (iVar2 != 0) {
      pbVar3 = param_1 + 1;
    }
    iVar2 = (int)pbVar3 - (int)param_1;
    bVar4 = true;
    while (((iVar2 < 0x2b && (bVar1 = *pbVar3, bVar1 != 0)) && (bVar4 == true))) {
      pbVar3 = pbVar3 + 1;
      iVar2 = iVar2 + 1;
      bVar4 = bVar1 < 0x80;
    }
    if ((int)pbVar3 - (int)param_1 < 0x2b) {
      return bVar4;
    }
  }
  return false;
}

