// FUN_009a6bd7 at 009a6bd7

void FUN_009a6bd7(uint param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *unaff_EDI;
  
  uVar1 = *unaff_EDI;
  uVar2 = unaff_EDI[1];
  FUN_009a6b15(param_3,param_4,param_5,param_6,&param_5,&param_3);
  uVar4 = param_1 + param_3;
  uVar5 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  if ((param_4 < uVar5) || ((param_4 <= uVar5 && (param_3 <= uVar4)))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  uVar5 = uVar5 + uVar2 + (uint)CARRY4(uVar4,uVar1);
  if ((uVar2 < uVar5) || ((uVar2 <= uVar5 && (uVar1 <= uVar4 + uVar1)))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *unaff_EDI = uVar4 + param_5 + uVar3;
  unaff_EDI[1] = param_6 + (uint)CARRY4(param_5,uVar3) + (uint)CARRY4(uVar4,param_5 + uVar3);
  return;
}

