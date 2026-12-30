// FUN_0061e6a3 at 0061e6a3

undefined4
FUN_0061e6a3(void *param_1,uint param_2,void *param_3,uint *param_4,uint param_5,uint param_6)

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
    FID_conflict__memcpy(param_3,param_1,param_2);
    uVar2 = 0;
    if (uVar1 != 0) {
      do {
        *(char *)((int)param_3 + uVar2 + param_2) = (char)uVar2;
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
    uVar3 = 0;
  }
  return uVar3;
}

