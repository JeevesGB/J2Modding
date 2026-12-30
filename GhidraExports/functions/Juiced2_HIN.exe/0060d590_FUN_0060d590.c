// FUN_0060d590 at 0060d590

void __fastcall FUN_0060d590(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  *(undefined ***)(param_1 + -0x5c) = jet::internal::CVertexBuffer::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x58) + 4) + -0x58 + param_1) =
       jet::internal::CVertexBuffer::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x58) + 4);
  *(int *)(iVar3 + -0x5c + param_1) = iVar3 + -0x58;
  iVar3 = 0;
  do {
    if ((&DAT_0079e748)[iVar3] == param_1 + -0x5c) {
      FUN_0060d6f0(iVar3);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 8);
  piVar1 = *(int **)(param_1 + -0xc);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  piVar1 = *(int **)(param_1 + -0x54);
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + -0x54) = 0;
  }
  *(undefined ***)(param_1 + -0x5c) = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x58) + 4) + -0x58 + param_1) =
       jet::public_interface::IRenderInterface::vftable;
  iVar3 = *(int *)(*(int *)(param_1 + -0x58) + 4);
  *(int *)(iVar3 + -0x5c + param_1) = iVar3 + -8;
  return;
}

