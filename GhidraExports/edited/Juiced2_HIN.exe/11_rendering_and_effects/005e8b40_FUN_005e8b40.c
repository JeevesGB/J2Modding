// FUN_005e8b40 at 005e8b40

undefined4 * FUN_005e8b40(undefined4 *param_1,int param_2,int *param_3,char *param_4)

{
  int iVar1;
  
  param_1[1] = &DAT_00735c14;
  param_1[0x4a] = &DAT_007344bc;
  param_1[0x47] = jet::public_interface::IInterface::vftable;
  param_1[0x48] = 0x4001;
  param_1[0x49] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(param_1[0x4a] + 4) + 0x128 + (int)param_1) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(param_1[0x4a] + 4) + 0x124 + (int)param_1) = *(int *)(param_1[0x4a] + 4) + -8;
  FUN_005da460((void *)0x1e,param_2,param_4);
  *param_1 = CJETMaterial_TreeStandard::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CJETMaterial_TreeStandard::vftable
  ;
  *(undefined ***)(*(int *)(param_1[1] + 8) + 4 + (int)param_1) = CJETMaterial_TreeStandard::vftable
  ;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x118;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  FUN_005e5850(0.0,(float *)(param_1 + 0x26),(int)(param_1 + 0x32));
  if (*param_3 != 0) {
    iVar1 = FUN_00608660();
    param_1[9] = iVar1;
  }
  return param_1;
}

