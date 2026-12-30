// FUN_009a6b15 at 009a6b15

void FUN_009a6b15(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar9 = __allmul(param_3,0,param_2,0);
  uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar2 = (uint)uVar9;
  uVar9 = __allmul(param_4,0,param_1,0);
  uVar5 = (uint)((ulonglong)uVar9 >> 0x20);
  uVar3 = (uint)uVar9;
  uVar9 = __allmul(param_4,0,param_2,0);
  uVar6 = (uint)uVar9 + uVar4;
  uVar7 = uVar6 + uVar5;
  uVar10 = __allmul(param_3,0,param_1,0);
  uVar1 = (int)((ulonglong)uVar10 >> 0x20) + uVar2;
  if ((uVar2 < uVar1) || (uVar2 <= uVar1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  uVar8 = uVar7 + uVar2;
  uVar1 = uVar1 + uVar3;
  if ((uVar3 < uVar1) || (uVar3 <= uVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *param_5 = uVar3 + uVar8;
  param_5[1] = (int)((ulonglong)uVar9 >> 0x20) + (uint)CARRY4((uint)uVar9,uVar4) +
               (uint)CARRY4(uVar6,uVar5) + (uint)CARRY4(uVar7,uVar2) + (uint)CARRY4(uVar3,uVar8);
  *param_6 = (int)uVar10;
  param_6[1] = uVar1;
  return;
}

