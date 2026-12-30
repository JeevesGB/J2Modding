// FUN_009a6c4d at 009a6c4d

undefined8
FUN_009a6c4d(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *unaff_EDI;
  
  uVar1 = *unaff_EDI;
  uVar2 = unaff_EDI[1];
  FUN_009a6b15(param_3,param_4,param_5,param_6,&param_5,&param_3);
  if ((param_4 < param_2) || ((param_4 <= param_2 && (param_3 <= param_1)))) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  uVar3 = param_1 - param_3;
  uVar6 = (param_2 - param_4) - (uint)(param_1 < param_3);
  if ((uVar2 < uVar6) || ((uVar2 <= uVar6 && (uVar1 <= uVar3)))) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  unaff_EDI[1] = param_6 + (uint)CARRY4(param_5,uVar4) + (uint)CARRY4(uVar5,param_5 + uVar4);
  *unaff_EDI = uVar5 + param_5 + uVar4;
  return CONCAT44((uVar6 - uVar2) - (uint)(uVar3 < uVar1),uVar3 - uVar1);
}

