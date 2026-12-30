// FUN_0061cbc0 at 0061cbc0

int * FUN_0061cbc0(int *param_1,int *param_2)

{
  int *in_EAX;
  int *piVar1;
  uint uVar2;
  
  param_1[2] = (int)&PTR_0072eeb8;
  param_1[1] = (int)&DAT_00720914;
  param_1[10] = (int)jet::public_interface::IInterface::vftable;
  param_1[0xb] = 0x4001;
  FUN_0061f5b0();
  *param_1 = (int)jet::internal::CTexture_Wrapper::vftable;
  *(undefined ***)(*(int *)(param_1[2] + 4) + 8 + (int)param_1) =
       jet::internal::CTexture_Wrapper::vftable;
  *(int *)(*(int *)(param_1[2] + 4) + 4 + (int)param_1) = *(int *)(param_1[2] + 4) + -0x20;
  param_1[8] = (int)in_EAX;
  (**(code **)(*in_EAX + 4))();
  if (*param_2 != 0) {
    FUN_005fe580(param_2);
    return param_1;
  }
  piVar1 = (int *)FUN_0061c740(&DAT_007b3718,1,0,0);
  FUN_005fe580(piVar1);
  if (param_1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(param_1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*param_1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

