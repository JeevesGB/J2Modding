// FUN_009a6aba at 009a6aba

void __thiscall FUN_009a6aba(uint *param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_2 + param_4;
  uVar4 = param_3 + param_5 + (uint)CARRY4(param_2,param_4);
  uVar1 = param_1[1];
  uVar2 = *param_1;
  if ((param_5 < uVar4) || ((param_5 <= uVar4 && (param_4 <= uVar5)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  uVar4 = uVar4 + uVar1 + (uint)CARRY4(uVar5,uVar2);
  if ((uVar1 < uVar4) || ((uVar1 <= uVar4 && (uVar2 <= uVar5 + uVar2)))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  param_1[1] = (uint)CARRY4(uVar5,uVar3);
  *param_1 = uVar5 + uVar3;
  return;
}

