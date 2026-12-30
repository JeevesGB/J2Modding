// FUN_005d38b0 at 005d38b0

undefined4 * __fastcall FUN_005d38b0(undefined4 *param_1)

{
  int *in_EAX;
  
  param_1[1] = &DAT_007327c8;
  param_1[0x11] = jet::public_interface::IInterface::vftable;
  param_1[0x12] = 0x4001;
  FUN_005d57f0(in_EAX);
  *param_1 = CJETMaterialMgr::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CJETMaterialMgr::vftable;
  return param_1;
}

