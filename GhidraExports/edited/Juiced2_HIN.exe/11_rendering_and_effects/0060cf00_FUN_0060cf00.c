// FUN_0060cf00 at 0060cf00

void FUN_0060cf00(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;
  
  *(undefined ***)(param_1 + -0x14) = jet::internal::CIndexBuffer::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x10) + 4) + -0x10 + param_1) =
       jet::internal::CIndexBuffer::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x10) + 4);
  bVar4 = DAT_007a0e10 == param_1 + -0x14;
  *(int *)(iVar1 + -0x14 + param_1) = iVar1 + -0x10;
  if (bVar4) {
    FUN_0060cb80();
  }
  piVar2 = *(int **)(param_1 + -8);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -8) = 0;
  }
  iVar1 = *(int *)(param_1 + -0xc);
  if (iVar1 != 0) {
    FUN_0060d240();
    FUN_0056e3b0(iVar1);
  }
  *(undefined ***)(param_1 + -0x14) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x10) + 4) + -0x10 + param_1) =
       jet::public_interface::IRenderInterface::vftable;
  iVar1 = *(int *)(*(int *)(param_1 + -0x10) + 4);
  *(int *)(iVar1 + -0x14 + param_1) = iVar1 + -8;
  return;
}

