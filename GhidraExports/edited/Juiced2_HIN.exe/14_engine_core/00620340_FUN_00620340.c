// FUN_00620340 at 00620340

undefined4 * FUN_00620340(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  int *local_24;
  undefined4 *local_20;
  int local_1c [6];
  
  param_1[2] = &PTR_00737c44;
  param_1[1] = &DAT_00737c4c;
  param_1[0x19] = jet::public_interface::IInterface::vftable;
  param_1[0x1a] = 0x4001;
  local_24 = (int *)0x0;
  FUN_0061f5b0();
  *param_1 = jet::internal::CTexture_DynamicEnv::vftable;
  *(undefined ***)(*(int *)(param_1[2] + 4) + 8 + (int)param_1) =
       jet::internal::CTexture_DynamicEnv::vftable;
  *(int *)(*(int *)(param_1[2] + 4) + 4 + (int)param_1) = *(int *)(param_1[2] + 4) + -0x5c;
  FUN_005f7b00();
  FUN_006135d0();
  param_1[10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0xb] = param_2;
  FUN_0061fe90((int)param_1,1);
  local_20 = (undefined4 *)0x2;
  local_1c[0] = 2;
  local_1c[1] = 2;
  local_1c[2] = 3;
  local_1c[3] = 3;
  local_1c[4] = 0;
  FUN_0061c950((int *)&local_24,(int *)&local_20);
  FUN_005fe580((int *)&local_24);
  piVar1 = local_24;
  if (local_24 != (int *)0x0) {
    uVar2 = InterlockedDecrement(local_24 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  local_1c[1] = 0;
  local_1c[0] = 0;
  local_1c[2] = 0;
  local_20 = param_1;
  FUN_005f7c70();
  FUN_005f7d20(local_1c);
  return param_1;
}

