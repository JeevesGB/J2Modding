// FUN_0063c710 at 0063c710

void FUN_0063c710(int *param_1,uint param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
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
  iVar4 = param_1[2] - *param_1 >> 3;
  iVar6 = ((int)param_3 - param_3._4_4_ >> 3) + -0x10 +
          (param_4._4_4_ - (int)this >> 2) * 0x10 + iVar4;
  piVar1 = param_1 + 4;
  uVar5 = ((param_1[7] - (int)this >> 2) + -1) * 0x10 + (*piVar1 - param_1[5] >> 3) + iVar4;
  if (iVar6 < (int)(uVar5 >> 1)) {
    FUN_0063c230(&local_44,&local_44);
    local_34 = *(undefined8 *)param_1;
    local_2c = *(undefined8 *)(param_1 + 2);
    uVar2 = *(undefined8 *)param_1;
    uVar3 = *(undefined8 *)(param_1 + 2);
    FUN_0063b040(extraout_ECX,iVar6);
    if (iVar6 < (int)param_2) {
      FUN_0063b040(extraout_ECX_00,param_2 - iVar6);
      param_2 = param_2 & 0xffffff00;
      FUN_0063d6b0(param_2,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 2),(undefined4 *)uVar2);
      *(undefined8 *)param_1 = local_44;
      *(undefined8 *)(param_1 + 2) = local_3c;
      uVar7 = local_34;
      uVar8 = local_2c;
    }
    else {
      FUN_0063b8d0(extraout_ECX_00,param_2);
      FUN_0063d650(*(undefined8 *)param_1,*(undefined8 *)(param_1 + 2),(undefined4 *)local_24);
      *(undefined8 *)param_1 = local_44;
      *(undefined8 *)(param_1 + 2) = local_3c;
      uVar7 = local_34;
      uVar8 = local_2c;
      FUN_0063ba80(local_24,local_1c,uVar2,uVar3,local_34,local_2c);
      FUN_0063b910(extraout_ECX_01,param_2);
    }
  }
  else {
    FUN_0063c2a0(this,&local_34);
    local_44 = *(undefined8 *)piVar1;
    iVar6 = uVar5 - iVar6;
    local_3c = *(undefined8 *)(param_1 + 6);
    uVar7 = *(undefined8 *)piVar1;
    uVar8 = *(undefined8 *)(param_1 + 6);
    FUN_0063b040(extraout_ECX_02,-iVar6);
    if ((int)param_2 < iVar6) {
      FUN_0063b910(extraout_ECX_03,param_2);
      FUN_0063d650(local_24,local_1c,(undefined4 *)*(undefined8 *)piVar1);
      *(undefined8 *)piVar1 = local_34;
      *(undefined8 *)(param_1 + 6) = local_2c;
      FUN_0063ba20(uVar7,uVar8,local_24,local_1c,local_44,local_3c);
    }
    else {
      local_44 = param_5;
      local_3c = param_6;
      FUN_0063b040(extraout_ECX_03,iVar6);
      param_2 = param_2 & 0xffffff00;
      FUN_0063d6b0(param_2,local_44,local_3c,(undefined4 *)param_7);
      *(undefined8 *)piVar1 = local_34;
      *(undefined8 *)(param_1 + 6) = local_2c;
      param_7 = local_44;
      param_8 = local_3c;
    }
  }
  FUN_0063ba80(param_5,param_6,param_7,param_8,uVar7,uVar8);
  return;
}

