// FUN_0049028c at 0049028c

undefined4 __thiscall FUN_0049028c(void *this,int param_1,int param_2,int param_3,float *param_4)

{
  void *this_00;
  float fVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_50;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  uVar5 = *in_EAX;
  local_2c = in_EAX[2];
  local_38 = *(undefined4 *)this;
  local_34 = *(undefined4 *)((int)this + 8);
  local_30 = uVar5;
  puVar2 = (undefined4 *)FUN_00404687(*(undefined4 *)(param_1 + 8),*(uint *)(param_1 + 0xc));
  this_00 = (void *)*puVar2;
  if (this_00 != (void *)0x0) {
    FUN_0056f0c0();
  }
  do {
    if (param_2 == param_3) {
      uVar5 = 0;
LAB_00490413:
      FUN_00499328();
      return uVar5;
    }
    local_8 = (param_2 - *(int *)(**(int **)(param_1 + 0x14) + 0x140)) / 0x70;
    iVar3 = FUN_00418b74(this_00,local_8);
    iVar4 = *(int *)(param_1 + 0x10);
    FUN_004918a1();
    local_c = uVar5;
    FUN_00418bde(*(undefined4 *)(param_1 + 8),*(uint *)(param_1 + 0xc),iVar4);
    FUN_00418a26(local_c);
    iVar4 = *(int *)(param_1 + 0x10);
    FUN_004918a1();
    local_10 = uVar5;
    FUN_00418bde(*(undefined4 *)(param_1 + 8),*(uint *)(param_1 + 0xc),iVar4);
    FUN_00418a26(local_10);
    uVar5 = local_50;
    iVar4 = FUN_0049015b(&local_38,&local_14);
    if (iVar4 != 0) {
      fVar1 = (float)local_8;
      if (local_8 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      uVar5 = 1;
      *param_4 = fVar1 + local_14;
      goto LAB_00490413;
    }
    param_2 = iVar3 * 0x70 + *(int *)((int)this_00 + 0x140);
  } while( true );
}

