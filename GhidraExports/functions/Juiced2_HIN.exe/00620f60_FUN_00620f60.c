// FUN_00620f60 at 00620f60

void FUN_00620f60(undefined4 *param_1)

{
  FUN_0059f710();
  FUN_0059f710();
  *param_1 = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)((int)param_1 + *(int *)(param_1[1] + 4) + 4) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)((int)param_1 + *(int *)(param_1[1] + 4)) = *(int *)(param_1[1] + 4) + -8;
  param_1[0xc] = jet::public_interface::IInterface::vftable;
  return;
}

