// FUN_00bb02e8 at 00bb02e8

int __fastcall FUN_00bb02e8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (((((char)param_1[6] - 1U & 3) == 2) && ((param_1[6] & 0x108U) != 0)) &&
     (iVar1 = *param_1, iVar2 = param_1[4], 0 < iVar1 - iVar2)) {
    FUN_00bb0268();
    iVar3 = FUN_00bb2578();
    if (iVar3 == iVar1 - iVar2) {
      if ((char)param_1[6] < '\0') {
        param_1[6] = param_1[6] & 0xfffffffd;
      }
    }
    else {
      param_1[6] = param_1[6] | 0x20;
      iVar4 = -1;
    }
  }
  param_1[2] = 0;
  *param_1 = param_1[4];
  return iVar4 + -4;
}

