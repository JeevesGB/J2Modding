// FUN_0061eb10 at 0061eb10

undefined4 * FUN_0061eb10(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *local_24;
  int local_20 [7];
  
  param_1[2] = &PTR_00737b54;
  param_1[1] = &DAT_00737b5c;
  param_1[0xb] = jet::public_interface::IInterface::vftable;
  param_1[0xc] = 0x4001;
  local_24 = (int *)0x0;
  FUN_0061f5b0();
  *param_1 = jet::internal::CTexture_Standard::vftable;
  *(undefined ***)(*(int *)(param_1[2] + 4) + 8 + (int)param_1) =
       jet::internal::CTexture_Standard::vftable;
  *(int *)(*(int *)(param_1[2] + 4) + 4 + (int)param_1) = *(int *)(param_1[2] + 4) + -0x24;
  iVar1 = *param_3;
  param_1[8] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  iVar1 = *param_2;
  param_1[9] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  local_20[0] = 2;
  local_20[1] = 2;
  local_20[2] = 2;
  local_20[3] = 3;
  local_20[4] = 3;
  local_20[5] = 0;
  FUN_0061c950((int *)&local_24,local_20);
  FUN_005fe580((int *)&local_24);
  piVar2 = local_24;
  if (local_24 != (int *)0x0) {
    uVar3 = InterlockedDecrement(local_24 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

