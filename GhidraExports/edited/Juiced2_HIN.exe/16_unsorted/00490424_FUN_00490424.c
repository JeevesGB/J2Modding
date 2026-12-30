// FUN_00490424 at 00490424

undefined4 __thiscall
FUN_00490424(void *this,int param_1,int param_2,int param_3,float param_4,float *param_5)

{
  void *this_00;
  int iVar1;
  float *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  float fVar5;
  byte bVar6;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  void *local_10;
  float local_c;
  
  fVar5 = *in_EAX;
  local_44 = in_EAX[2];
  local_50 = *(undefined4 *)this;
  local_4c = *(undefined4 *)((int)this + 8);
  local_48 = fVar5;
  puVar2 = (undefined4 *)FUN_00404687(*(undefined4 *)(param_1 + 8),*(uint *)(param_1 + 0xc));
  this_00 = (void *)*puVar2;
  uVar4 = extraout_ECX;
  local_10 = this_00;
  if (this_00 != (void *)0x0) {
    FUN_0056f0c0();
    uVar4 = extraout_ECX_00;
  }
  if (param_2 != param_3) {
    bVar6 = param_4._0_1_ | 1;
    iVar1 = *(int *)(**(int **)(param_1 + 0x14) + 0x140);
    do {
      FUN_00493b40(uVar4,param_2,bVar6);
      local_c = fVar5 * 0.0;
      local_20 = *(float *)(param_2 + 0x10) + *(float *)(param_2 + 0x28) * fVar5;
      local_1c = *(float *)(param_2 + 0x14) + local_c;
      local_18 = *(float *)(param_2 + 0x18) + (-0.0 - *(float *)(param_2 + 0x20)) * fVar5;
      iVar3 = FUN_00418b74(this_00,(param_2 - iVar1) / 0x70);
      param_2 = iVar3 * 0x70 + iVar1;
      local_34 = *(float *)(param_2 + 0x18) + (-0.0 - *(float *)(param_2 + 0x20)) * fVar5;
      local_38 = *(float *)(param_2 + 0x10) + *(float *)(param_2 + 0x28) * fVar5;
      local_40 = local_20;
      local_2c = *(float *)(param_2 + 0x14) + local_c;
      local_3c = local_18;
      fVar5 = local_18;
      local_30 = local_38;
      local_28 = local_34;
      iVar3 = FUN_0049015b(&local_50,&param_4);
      if (iVar3 != 0) {
        *param_5 = (local_30 - local_20) * param_4 + local_20;
        param_5[1] = (local_2c - local_1c) * param_4 + local_1c;
        param_5[2] = (local_28 - local_18) * param_4 + local_18;
        uVar4 = 1;
        goto LAB_004905f5;
      }
      uVar4 = extraout_ECX_01;
    } while (param_2 != param_3);
  }
  uVar4 = 0;
LAB_004905f5:
  FUN_00499328();
  return uVar4;
}

