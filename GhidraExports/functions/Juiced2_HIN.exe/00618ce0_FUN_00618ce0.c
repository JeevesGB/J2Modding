// FUN_00618ce0 at 00618ce0

undefined4 * FUN_00618ce0(undefined4 *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  param_1[1] = &DAT_0073507c;
  param_1[0xf] = &DAT_007344bc;
  param_1[0xc] = jet::public_interface::IInterface::vftable;
  param_1[0xd] = 0x4001;
  param_1[0xe] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(param_1[0xf] + 4) + 0x3c + (int)param_1) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(param_1[0xf] + 4) + 0x38 + (int)param_1) = *(int *)(param_1[0xf] + 4) + -8;
  FUN_00619340(param_2);
  *param_1 = jet::internal::CRenderTarget_CubeFace::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) =
       jet::internal::CRenderTarget_CubeFace::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) =
       jet::internal::CRenderTarget_CubeFace::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x2c;
  iVar2 = *(int *)(DAT_007d472c + 0x7a0);
  param_1[5] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(iVar2 + 4));
  }
  FUN_005fe480();
  param_1[8] = 0;
  param_1[7] = param_4;
  if (param_3 != param_1[8]) {
    if (param_3 != 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(param_3 + 8) + 4) + 0xc + param_3),0x4000);
    }
    iVar2 = param_1[8];
    param_1[8] = param_3;
    if (iVar2 != 0) {
      FUN_0056f130();
    }
  }
  FUN_00618f80((int *)0x1);
  if (param_3 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_3 + 8) + 4) + 8 + param_3);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

