// FUN_0061f7f0 at 0061f7f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
FUN_0061f7f0(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  param_1[2] = &PTR_00737bf4;
  param_1[1] = &DAT_00730920;
  param_1[0xe] = jet::public_interface::IInterface::vftable;
  param_1[0xf] = 0x4001;
  FUN_0061f5b0();
  *param_1 = jet::internal::CTexture_RenderTarget::vftable;
  *(undefined ***)(*(int *)(param_1[2] + 4) + 8 + (int)param_1) =
       jet::internal::CTexture_RenderTarget::vftable;
  piVar1 = param_1 + 8;
  *(int *)(*(int *)(param_1[2] + 4) + 4 + (int)param_1) = *(int *)(param_1[2] + 4) + -0x30;
  FUN_005f7b00();
  FUN_005d2360();
  _DAT_007a0ed8 = _DAT_007a0ed8 + 1;
  param_1[10] = param_2;
  param_1[0xc] = param_4;
  param_1[0xb] = param_3;
  piVar4 = (int *)(DAT_007d472c + 0x7a0);
  DAT_007a0edc = DAT_007a0edc + param_2 * param_3 * 4;
  iVar2 = *piVar4;
  if (iVar2 != *piVar1) {
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(iVar2 + 4));
    }
    iVar2 = *piVar1;
    *piVar1 = *piVar4;
    if (iVar2 != 0) {
      FUN_005a0220();
    }
  }
  param_1[0xc] = param_4;
  param_1[10] = param_2;
  param_1[0xb] = param_3;
  FUN_0061fa60(1,(int *)&param_5);
  DAT_00769928 = DAT_00769928 + 1;
  FUN_005f7810();
  piVar1 = param_5;
  if (param_5 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

