// FUN_005173a2 at 005173a2

int FUN_005173a2(float param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1 + 1;
  if (99 < iVar1) {
    if (iVar1 < 1000) {
      iVar1 = (iVar1 / 10) * 10;
    }
    else if (iVar1 < 10000) {
      iVar1 = (iVar1 / 100) * 100;
    }
    else if (iVar1 < 100000) {
      iVar1 = (iVar1 / 1000) * 1000;
    }
    else {
      iVar1 = (iVar1 / 10000) * 10000;
    }
  }
  return iVar1;
}

