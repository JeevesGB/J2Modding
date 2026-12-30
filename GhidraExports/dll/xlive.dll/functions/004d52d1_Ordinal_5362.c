// Ordinal_5362 at 004d52d1

bool Ordinal_5362(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  
                    /* 0xd52d1  5362   */
  if ((param_1 == (byte *)0x0) || (param_2 == 0)) {
    SetLastError(0x57);
    bVar4 = false;
  }
  else {
    iVar2 = 0x14;
    bVar4 = false;
    iVar1 = 0;
    bVar5 = true;
    pbVar3 = (byte *)(param_2 + 0xc);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar4 = *param_1 < *pbVar3;
      bVar5 = *param_1 == *pbVar3;
      param_1 = param_1 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if (!bVar5) {
      iVar1 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
    }
    bVar4 = iVar1 == 0;
  }
  return bVar4;
}

