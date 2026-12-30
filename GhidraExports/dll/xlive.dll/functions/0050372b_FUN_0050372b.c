// FUN_0050372b at 0050372b

int FUN_0050372b(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_20;
  undefined4 local_1c [6];
  
  local_20 = 0;
  puVar5 = local_1c;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar4 = FUN_005423e2(param_1 + 2,param_1[0x56],&local_20);
  if (-1 < iVar4) {
    while ((iVar1 = thunk_FUN_005453b2(), iVar1 == 0 && (local_20 == 0x3e5))) {
      Sleep(0x14);
    }
    iVar1 = Ordinal_1083(&local_20,0,1);
    if (((iVar1 != 0) &&
        (((iVar1 = Ordinal_1082(&local_20), iVar4 = iVar1, iVar1 == -0x7feaeff9 ||
          (iVar1 == -0x7feaeffe)) && ((param_1[0x56] & 0x400000U) != 0)))) &&
       (((iVar2 = FUN_00503331(iVar1 == -0x7feaeff9), iVar2 < 0 &&
         (iVar4 = iVar2, iVar2 != -0x7feaeef5)) && (iVar2 != -0x7feaeef4)))) {
      iVar4 = (iVar1 != -0x7feaeff9) + 0x80151107;
    }
  }
  iVar1 = *param_1;
  *param_1 = 0;
  FUN_005430c2(param_1);
  if (iVar1 != 0) {
    if (iVar4 < 0) {
      uVar3 = 0x65b;
    }
    else {
      uVar3 = 0;
    }
    FUN_00538718(iVar1,uVar3,iVar4,0);
  }
  return iVar4;
}

