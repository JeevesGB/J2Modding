// FUN_005d0600 at 005d0600

void __fastcall FUN_005d0600(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x22c) = CJETCamera_OS::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x228) + 4) + -0x228 + param_1) =
       CJETCamera_OS::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x228) + 4);
  *(int *)(iVar1 + -0x22c + param_1) = iVar1 + -0x228;
  *(undefined ***)(param_1 + -0x22c) = jet::public_interface::ICamera::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x228) + 4) + -0x228 + param_1) =
       jet::public_interface::ICamera::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x228) + 4);
  *(int *)(iVar1 + -0x22c + param_1) = iVar1 + -0x218;
  FUN_005b62c0(param_1 + -0x100);
  return;
}

