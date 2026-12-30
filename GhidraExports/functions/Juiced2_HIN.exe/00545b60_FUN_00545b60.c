// FUN_00545b60 at 00545b60

void __fastcall FUN_00545b60(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x70) = uiBaseGadget::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 4) + -0x6c + param_1) =
       uiBaseGadget::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x6c) + 4);
  *(int *)(iVar1 + -0x70 + param_1) = iVar1 + -0x6c;
  if (*(int *)(param_1 + -0x30) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x30));
    *(undefined4 *)(param_1 + -0x30) = 0;
  }
  if (*(int *)(param_1 + -0x2c) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x2c));
    *(undefined4 *)(param_1 + -0x2c) = 0;
  }
  iVar1 = *(int *)(param_1 + -0x28);
  if (iVar1 != 0) {
    FUN_00562900(iVar1);
    FUN_0056e3b0(iVar1);
    *(undefined4 *)(param_1 + -0x28) = 0;
  }
  if (*(int *)(param_1 + -0x24) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + -0x24));
    *(undefined4 *)(param_1 + -0x24) = 0;
  }
  *(undefined ***)(param_1 + -0x70) = jet::public_interface::IMainInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x6c) + 4) + -0x6c + param_1) =
       jet::public_interface::IMainInterface::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x6c) + 4);
  *(int *)(iVar1 + -0x70 + param_1) = iVar1 + -8;
  return;
}

