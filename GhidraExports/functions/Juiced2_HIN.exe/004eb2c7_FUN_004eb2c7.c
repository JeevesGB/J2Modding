// FUN_004eb2c7 at 004eb2c7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004eb2c7(void *param_1,void *param_2)

{
  int iVar1;
  int extraout_EDX;
  char *pcVar2;
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x54) != 0) {
    iVar1 = FUN_00516b31(-1);
    if (*(int *)(iVar1 + 0x14) < *(int *)((int)param_1 + 0x110)) {
      FUN_005520a0(0,0);
      FUN_0040c3eb(local_34);
      FUN_0040c3eb(local_24);
      FUN_0040c436(local_14);
      FUN_005513a0(2,local_14,local_24,local_34,0,0);
      if (local_14[0] != 0) {
        FUN_0056e3b0(local_14[0]);
      }
      if (local_24[0] != 0) {
        FUN_0056e3b0(local_24[0]);
      }
      if (local_34[0] != 0) {
        FUN_0056e3b0(local_34[0]);
      }
    }
    else {
      (**(code **)(**(int **)(extraout_EDX + 0x3d8) + 0x14))();
      FUN_005520a0(0,0);
      if (*(int *)((int)param_1 + 0xf4) == 4) {
        if (*(int *)((int)param_1 + 0x10c) == 0) {
          FUN_0046cb47(*(uint *)((int)param_1 + 0xf8),*(int *)((int)param_1 + 0x100));
        }
        else {
          *(uint *)(*(int *)((int)param_1 + 0x128) + 0x25ac) = *(uint *)((int)param_1 + 0xf8);
        }
        FUN_004eb0a4(param_1,param_2);
        FUN_004eb801(param_2);
        FUN_004eb753(param_2);
        FUN_0050b2bb(1);
      }
      else {
        if (*(int *)((int)param_1 + 0x10c) == 0) {
          if (*(int *)((int)param_1 + 0x104) == 2) {
            _DAT_0077f7d4 = *(int *)((int)param_1 + 0x108) + *(int *)((int)param_1 + 0x100);
            _DAT_0077f7dc = *(undefined4 *)((int)param_1 + 0x110);
            _DAT_0077f7d8 = *(undefined4 *)((int)param_1 + 0xf8);
            _DAT_0077f7d0 = 2;
            pcVar2 = "mod_tuning_weight_package";
          }
          else {
            _DAT_0077f718 = 0;
            _DAT_0077f70c = *(int *)((int)param_1 + 0x108) + *(int *)((int)param_1 + 0x100);
            _DAT_0077f714 = *(undefined4 *)((int)param_1 + 0x110);
            _DAT_0077f708 = *(int *)((int)param_1 + 0x104);
            _DAT_0077f710 = *(undefined4 *)((int)param_1 + 0xf8);
            pcVar2 = "mod_tuning_package";
          }
        }
        else {
          _DAT_0077f718 = 1;
          _DAT_0077f714 = *(undefined4 *)((int)param_1 + 0x110);
          _DAT_0077f70c = *(int *)((int)param_1 + 0x100);
          _DAT_0077f708 = *(int *)((int)param_1 + 0x104);
          _DAT_0077f710 = *(undefined4 *)((int)param_1 + 0xf8);
          pcVar2 = "mod_tuning_package";
        }
        FUN_00551ae0(*(int *)((int)param_2 + 0xcc),1,pcVar2);
      }
    }
  }
  return 1;
}

