// FUN_008e2e44 at 008e2e44

void FUN_008e2e44(short param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  FUN_0055ab46(param_2);
  if (param_1 == 0) {
    param_1 = -0x5740;
  }
  uVar3 = __allmul(param_1,0,600000000,0);
  uVar1 = *param_2;
  *param_2 = *param_2 + (uint)uVar3;
  uVar2 = DAT_00a69980;
  param_2[1] = param_2[1] + (int)((ulonglong)uVar3 >> 0x20) + (uint)CARRY4(uVar1,(uint)uVar3);
  uVar1 = *param_2;
  *param_2 = *param_2 + uVar2;
  param_2[1] = param_2[1] + DAT_00a69984 + (uint)CARRY4(uVar1,uVar2);
  return;
}

