// FUN_00908d1f at 00908d1f

void FUN_00908d1f(int param_1,int param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  if (param_4 != 0) {
    param_2 = param_2 - (int)param_3;
    param_1 = param_1 - (int)param_3;
    do {
      uVar1 = *(uint *)((int)param_3 + param_2);
      uVar2 = *param_3;
      uVar4 = uVar1 + uVar3;
      *(uint *)((int)param_3 + param_1) = uVar4 + uVar2;
      uVar3 = (uint)CARRY4(uVar1,uVar3) + (uint)CARRY4(uVar4,uVar2) & 1;
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

