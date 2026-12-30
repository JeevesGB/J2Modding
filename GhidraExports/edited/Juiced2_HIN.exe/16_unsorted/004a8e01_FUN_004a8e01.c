// FUN_004a8e01 at 004a8e01

void __thiscall
FUN_004a8e01(void *this,int param_1,undefined4 param_2,int *param_3,undefined4 param_4,uint param_5,
            float param_6,float param_7,float param_8,float param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  float10 fVar4;
  undefined4 local_1c8 [14];
  int local_190;
  undefined1 local_178 [36];
  int local_154;
  undefined4 local_144;
  int local_140;
  undefined4 local_128;
  undefined4 local_124;
  void *local_120;
  uint local_11c;
  int local_118;
  float local_114;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_128 = param_2;
  local_124 = param_4;
  local_120 = this;
  FUN_0049d88b();
  local_11c = 0;
  if ((param_3[1] - *param_3) / 0x14 != 0) {
    local_118 = 0;
    do {
      FUN_005700d0(local_110);
      piVar2 = (int *)FUN_0056a1a0(local_110,0);
      if (piVar2 == (int *)0x0) {
        FUN_004320d2();
      }
      else {
        local_114 = 1.4013e-45;
        FUN_0047f22c((int)(piVar2 + 0x17));
        fVar4 = (float10)(**(code **)(*piVar2 + 0x18))();
        local_114 = (float)fVar4;
        (**(code **)(*piVar2 + 0x14))(extraout_ECX,extraout_ECX);
        FUN_004b983b((int)local_178,param_1,(int)piVar2,*(int *)(*param_3 + local_118 + 0x10));
      }
      local_11c = local_11c + 1;
      local_118 = local_118 + 0x14;
      this = local_120;
    } while (local_11c < (uint)((param_3[1] - *param_3) / 0x14));
  }
  local_114 = *(float *)((int)this + 0x3c);
  fVar4 = (float10)(**(code **)(**(int **)(local_154 + 0x10) + 0x24))();
  iVar1 = **(int **)(local_154 + 0x10);
  *(float *)((int)this + 0x34) = (float)(fVar4 + (float10)local_114);
  local_114 = *(float *)((int)this + 0x40);
  fVar4 = (float10)(**(code **)(iVar1 + 0x28))();
  *(float *)((int)this + 0x38) = (float)(fVar4 + (float10)local_114);
  FUN_004b9b93(param_6,param_7);
  FUN_004b9c24(param_8,param_9);
  uVar3 = 0;
  local_144 = 0;
  if (param_5 != 0) {
    do {
      FUN_0049d88b();
      FUN_004a8b84(param_1,(int)local_120,local_124,(int)local_1c8,(int)local_178,uVar3);
      FUN_004c0720(local_1c8);
      if (local_190 != 0) {
        FUN_0056e3b0(local_190);
      }
      FUN_00444d55();
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_5);
  }
  if (local_140 != 0) {
    FUN_0056e3b0(local_140);
  }
  FUN_00444d55();
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

