// FUN_0099d2c9 at 0099d2c9

int FUN_0099d2c9(byte *param_1,byte *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  
  if (param_3 == '\0') {
    iVar1 = FUN_0099d27b(param_1,param_2);
  }
  else {
    iVar2 = 10;
    bVar3 = false;
    iVar1 = 0;
    bVar4 = true;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar3 = *param_1 < *param_2;
      bVar4 = *param_1 == *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar1 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
    }
  }
  return iVar1;
}

