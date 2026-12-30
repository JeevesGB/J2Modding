// FUN_00bf243f at 00bf243f

undefined4
FUN_00bf243f(undefined4 param_1,uint param_2,int param_3,uint *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = param_5 - param_2 % param_5;
  if (uVar1 < param_6) {
    uVar1 = param_6;
  }
  uVar2 = (uVar1 + param_2) / param_5;
  if ((uVar1 + param_2) % param_5 != 0) {
    uVar2 = uVar2 + 1;
  }
  uVar2 = uVar2 * param_5;
  uVar1 = uVar2 - param_2;
  *param_4 = uVar2;
  if (uVar2 < uVar1 + param_2) {
    uVar3 = 2;
  }
  else {
    FUN_00bfbccc(param_3,param_1,param_2);
    uVar2 = 0;
    if (uVar1 != 0) {
      do {
        *(char *)(uVar2 + param_2 + param_3) = (char)uVar2;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}

