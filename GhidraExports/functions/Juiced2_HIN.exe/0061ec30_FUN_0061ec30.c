// FUN_0061ec30 at 0061ec30

undefined4 * FUN_0061ec30(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  param_1[2] = &PTR_00737b54;
  param_1[1] = &DAT_00737b5c;
  param_1[0xb] = jet::public_interface::IInterface::vftable;
  param_1[0xc] = 0x4001;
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
  FUN_005fe580((int *)&param_4);
  piVar2 = param_4;
  if (param_4 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_4 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

