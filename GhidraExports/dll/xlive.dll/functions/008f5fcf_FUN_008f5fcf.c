// FUN_008f5fcf at 008f5fcf

void FUN_008f5fcf(undefined4 *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = __allmul(*param_1,0,param_3,0);
  uVar2 = __allmul(param_1[1],0,param_3,0);
  *param_4 = (uint)((ulonglong)uVar2 >> 0x20) ^ (uint)uVar1;
  param_4[1] = (uint)uVar2 ^ (uint)((ulonglong)uVar1 >> 0x20);
  if (param_2 == 0x10) {
    uVar1 = __allmul(param_1[2],0,param_3,0);
    uVar2 = __allmul(param_1[3],0,param_3,0);
    param_4[2] = (uint)((ulonglong)uVar2 >> 0x20) ^ (uint)uVar1;
    param_4[3] = (uint)uVar2 ^ (uint)((ulonglong)uVar1 >> 0x20);
  }
  return;
}

