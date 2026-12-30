// FUN_004f0002 at 004f0002

undefined4 __thiscall FUN_004f0002(void *this,int param_1)

{
  void *this_00;
  int iVar1;
  int iVar2;
  void *this_01;
  char *pcVar3;
  int local_10 [3];
  
  local_10[0] = *(int *)(param_1 + 0x148);
  FUN_0056a1a0("menu",0);
  iVar1 = FUN_00466e62(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40));
  if (iVar1 != 0) {
    iVar2 = FUN_00555d30();
    if (local_10[0] == 5) {
      FUN_005520a0(0,0);
      if ((int)*(float *)(iVar2 + 0x10c) != *(int *)((int)this + 0x10)) {
        FUN_004efeee((int)this,param_1,(int)*(float *)(iVar2 + 0x10c));
      }
      iVar1 = FUN_004e9a1b(param_1,*(void **)((int)this + 0x10));
      if (iVar1 != 0) {
        if ((*(int *)((int)this + 0x10) == 0) || (iVar1 = FUN_0046d16e(), iVar1 != 0)) {
          pcVar3 = "mod_visual_main";
        }
        else {
          pcVar3 = "mod_visual_wheel_size";
        }
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar3);
      }
    }
    else if ((local_10[0] != 6) && (local_10[0] == 0xc)) {
      FUN_0045c249();
      *(undefined2 *)(*(int *)(iVar1 + 0x2a8) + 0x2570) = *(undefined2 *)((int)this + 0x14);
      FUN_004e13b6();
      FUN_0042b359();
      FUN_00479150(this_01,*(int *)(iVar1 + 0x214),local_10);
      FUN_0040c332(local_10);
      FUN_00499328();
      FUN_00459806();
      FUN_004e93d2(0x14);
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_wheel_suppliers");
      FUN_005520a0(0,0);
      FUN_004cedfb();
    }
    if (((iVar2 != 0) && (*(int *)((int)this + 0x10) != (int)*(float *)(iVar2 + 0x10c))) &&
       (*(int *)((int)this + 0x24) == 0)) {
      FUN_005520a0(0,0);
      FUN_004efeee((int)this,param_1,(int)*(float *)(iVar2 + 0x10c));
    }
    iVar1 = DAT_007a08e8;
    this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
    *(float *)((int)this_00 + 0x498) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 0x194);
    *(float *)((int)this_00 + 0x48c) = -0.0 - *(float *)(*(int *)(param_1 + 0xcc) + 400);
    FUN_0041293c(this_00,*(float *)(*(int *)(param_1 + 0xcc) + 0x19c));
    FUN_004129be(*(void **)(*(int *)(iVar1 + 0x3a4) + 0x66c),
                 *(float *)(*(int *)(param_1 + 0xcc) + 0x198));
    return 1;
  }
  return 1;
}

