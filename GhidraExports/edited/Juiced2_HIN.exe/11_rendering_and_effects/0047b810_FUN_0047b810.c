// FUN_0047b810 at 0047b810

void __thiscall FUN_0047b810(void *this,int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint local_18;
  int local_14;
  float local_10 [3];
  
  local_10[0] = 0.0;
  local_10[1] = 0.0;
  uVar3 = FUN_006bc496();
  uVar4 = FUN_006bc496();
  iVar2 = *(int *)((int)this + 0x1b20);
  if (iVar2 == 0) {
    iVar2 = 0xf;
  }
  FUN_005fe280(param_1,(int)uVar3,(int)uVar4,iVar2,0x3f800000,(int *)0x0);
  FUN_0044acb6();
  FUN_0040c332((int *)&local_18);
  FUN_005c9d60();
  local_18 = 0;
  FUN_005eeb30();
  FUN_00499328();
  local_18 = 0;
  FUN_005eef70(param_1,local_10,(float *)((int)this + 0x1b18),0,(int *)&local_18,
               (int *)((int)this + 0x1aa0));
  FUN_0044acb6();
  FUN_0040c332(&local_14);
  FUN_00499328();
  uVar1 = *(uint *)((int)this + 0x1a88);
  if (uVar1 != 0) {
    FUN_0056f0c0();
  }
  local_18 = uVar1;
  FUN_005eeb30();
  FUN_00499328();
  local_18 = 0;
  FUN_005eeb30();
  FUN_00499328();
  local_18 = 0;
  FUN_005eef70(param_1,local_10,(float *)((int)this + 0x1b18),0,(int *)&local_18,
               (int *)((int)this + 0x1aa0));
  FUN_0044acb6();
  FUN_0040c332(&local_14);
  FUN_00499328();
  uVar1 = *(uint *)((int)this + 0x1a9c);
  if (uVar1 != 0) {
    FUN_0056f0c0();
  }
  local_18 = uVar1;
  FUN_005eeb30();
  FUN_00499328();
  iVar2 = *(int *)(param_3 + 0x910);
  local_18 = CONCAT31(CONCAT21((short)(int)(*(float *)(iVar2 + 8) * 255.0),
                               (char)(int)(*(float *)(iVar2 + 0xc) * 255.0)),
                      (char)(int)(*(float *)(iVar2 + 0x10) * 255.0)) & 0xffffff;
  FUN_005eec10(local_18);
  FUN_005eec10(local_18);
  (**(code **)(*(int *)this + 0x28))(param_2,param_1);
  if (*(int *)((int)this + 0x1ad8) != 0) {
    FUN_0056f0d0();
  }
  *(int *)((int)this + 0x1ad8) = *(int *)(param_3 + 0x9b0);
  FUN_0056f0c0();
  if (*(int *)((int)this + 0x1adc) != 0) {
    FUN_0056f0d0();
  }
  iVar2 = *(int *)(param_3 + 0x9b4);
  *(int *)((int)this + 0x1adc) = iVar2;
  if (iVar2 != 0) {
    FUN_0056f0c0();
  }
  if (*(int *)((int)this + 0x1ae0) != 0) {
    FUN_0056f0d0();
  }
  iVar2 = *(int *)(param_3 + 0x9b8);
  *(int *)((int)this + 0x1ae0) = iVar2;
  if (iVar2 != 0) {
    FUN_0056f0c0();
  }
  if (*(int *)((int)this + 0x1ae4) != 0) {
    FUN_0056f0d0();
  }
  iVar2 = *(int *)(param_3 + 0x9bc);
  *(int *)((int)this + 0x1ae4) = iVar2;
  if (iVar2 != 0) {
    FUN_0056f0c0();
  }
  return;
}

