// FUN_0085a337 at 0085a337

undefined4 *
FUN_0085a337(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5,undefined4 param_6,int param_7,uint param_8,int param_9,int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_9;
  puVar2 = param_1;
  iVar5 = param_7 - param_4;
  if (param_9 == 0) {
    _invalid_parameter_noinfo();
  }
  iVar4 = param_10;
  uVar1 = param_10 - iVar5;
  if ((*(int *)(iVar3 + 0x10) + *(uint *)(iVar3 + 0xc) < uVar1) || (uVar1 < *(uint *)(iVar3 + 0xc)))
  {
    _invalid_parameter_noinfo();
  }
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  param_8 = param_8 & 0xffffff00;
  *puVar2 = 0;
  puVar2[1] = iVar3;
  puVar2[2] = uVar1;
  FUN_00859f40(&param_5,0,param_3,param_4,0,param_6,param_7,0,iVar3,iVar4,param_1,param_8,param_1);
  return puVar2;
}

