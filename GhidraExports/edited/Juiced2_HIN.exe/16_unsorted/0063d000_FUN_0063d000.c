// FUN_0063d000 at 0063d000

void FUN_0063d000(int *param_1,uint param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *this;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  
  this = (void *)param_1[3];
  iVar4 = param_1[2] - *param_1 >> 2;
  iVar6 = ((int)param_3 - param_3._4_4_ >> 2) + -0x20 +
          (param_4._4_4_ - (int)this >> 2) * 0x20 + iVar4;
  piVar1 = param_1 + 4;
  uVar5 = ((param_1[7] - (int)this >> 2) + -1) * 0x20 + (*piVar1 - param_1[5] >> 2) + iVar4;
  if (iVar6 < (int)(uVar5 >> 1)) {
    FUN_0063c310(&local_44,&local_44);
    local_34 = *(undefined8 *)param_1;
    local_2c = *(undefined8 *)(param_1 + 2);
    uVar2 = *(undefined8 *)param_1;
    uVar3 = *(undefined8 *)(param_1 + 2);
    FUN_0063b0a0(extraout_ECX,iVar6);
    if (iVar6 < (int)param_2) {
      FUN_0063b0a0(extraout_ECX_00,param_2 - iVar6);
      param_2 = param_2 & 0xffffff00;
      FUN_0063d830(param_2,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 2),(int *)uVar2);
      *(undefined8 *)param_1 = local_44;
      *(undefined8 *)(param_1 + 2) = local_3c;
      uVar7 = local_34;
      uVar8 = local_2c;
    }
    else {
      FUN_0063b000(extraout_ECX_00,param_2);
      FUN_0063d7d0(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 2),(int *)local_24);
      *(undefined8 *)param_1 = local_44;
      *(undefined8 *)(param_1 + 2) = local_3c;
      uVar7 = local_34;
      uVar8 = local_2c;
      FUN_0063b810(local_24,local_1c,uVar2,uVar3,local_34,local_2c);
      FUN_0063b950(extraout_ECX_01,param_2);
    }
  }
  else {
    FUN_0063c380(this,&local_34);
    local_44 = *(undefined8 *)piVar1;
    iVar6 = uVar5 - iVar6;
    local_3c = *(undefined8 *)(param_1 + 6);
    uVar7 = *(undefined8 *)piVar1;
    uVar8 = *(undefined8 *)(param_1 + 6);
    FUN_0063b0a0(extraout_ECX_02,-iVar6);
    if ((int)param_2 < iVar6) {
      FUN_0063b950(extraout_ECX_03,param_2);
      FUN_0063d7d0(local_24,local_1c,(int *)*(undefined8 *)piVar1);
      *(undefined8 *)piVar1 = local_34;
      *(undefined8 *)(param_1 + 6) = local_2c;
      FUN_0063bbd0(uVar7,uVar8,local_24,local_1c,local_44,local_3c);
    }
    else {
      local_44 = param_5;
      local_3c = param_6;
      FUN_0063b0a0(extraout_ECX_03,iVar6);
      param_2 = param_2 & 0xffffff00;
      FUN_0063d830(param_2,local_44,local_3c,(int *)param_7);
      *(undefined8 *)piVar1 = local_34;
      *(undefined8 *)(param_1 + 6) = local_2c;
      param_7 = local_44;
      param_8 = local_3c;
    }
  }
  FUN_0063b810(param_5,param_6,param_7,param_8,uVar7,uVar8);
  return;
}

