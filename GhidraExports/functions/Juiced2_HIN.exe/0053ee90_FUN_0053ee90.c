// FUN_0053ee90 at 0053ee90

void FUN_0053ee90(undefined4 *param_1,undefined4 *param_2,undefined *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  int iVar3;
  int iVar4;
  
  iVar4 = (int)param_1 - (int)in_EAX >> 3;
  if (1 < iVar4) {
    FUN_0053f070((int)in_EAX,(int)param_1,param_3);
  }
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    iVar3 = (*(code *)param_3)(*param_1,param_1[1],*in_EAX,in_EAX[1]);
    if (iVar3 != 0) {
      uVar1 = param_1[1];
      uVar2 = *param_1;
      *param_1 = *in_EAX;
      param_1[1] = in_EAX[1];
      FUN_0053f0e0(0,iVar4,param_3,uVar2,uVar1);
    }
  }
  FUN_0053eff0(param_3);
  return;
}

