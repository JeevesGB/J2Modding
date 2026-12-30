// FUN_0045834f at 0045834f

void FUN_0045834f(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined1 local_28 [16];
  undefined1 local_18 [20];
  
  FUN_00404687(*param_1,param_3);
  uVar7 = DAT_00798804;
  FUN_00491963();
  pfVar5 = (float *)FUN_00419016(local_18,param_2,param_3);
  pfVar6 = (float *)FUN_00419016(local_28,uVar7,param_3);
  fVar1 = pfVar6[1];
  fVar2 = pfVar6[2];
  fVar3 = pfVar5[1];
  fVar4 = pfVar5[2];
  *in_EAX = *pfVar6 - *pfVar5;
  in_EAX[1] = fVar1 - fVar3;
  in_EAX[2] = fVar2 - fVar4;
  FUN_00418660();
  return;
}

