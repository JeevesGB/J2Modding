// FUN_0061d970 at 0061d970

void FUN_0061d970(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *unaff_ESI;
  uint *puVar6;
  
  *unaff_ESI = jet::public_interface::IIOFence::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IIOFence::vftable;
  unaff_ESI[4] = jet::public_interface::IAmortizedTask::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[5] + 4) + 0x14 + (int)unaff_ESI) =
       jet::public_interface::IAmortizedTask::vftable;
  unaff_ESI[8] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[9] + 4) + 0x24 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[9] + 4) + 0x20 + (int)unaff_ESI) = *(int *)(unaff_ESI[9] + 4) + -8;
  *unaff_ESI = jet::public_interface::ITextureBundle::vftable;
  unaff_ESI[4] = jet::public_interface::ITextureBundle::vftable;
  unaff_ESI[8] = jet::public_interface::ITextureBundle::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::ITextureBundle::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x78;
  iVar1 = *param_1;
  puVar6 = (uint *)0x0;
  unaff_ESI[0xc] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(iVar1 + 4));
  }
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x1c] = 0;
  uVar2 = unaff_ESI[0xd];
  unaff_ESI[0x1d] = param_2;
  unaff_ESI[0xb] = 0;
  unaff_ESI[10] = 0;
  if (uVar2 != 0) {
    piVar3 = FUN_00571db0();
    uVar5 = -(uint)((int)((ulonglong)uVar2 * 0x14 >> 0x20) != 0) | (uint)((ulonglong)uVar2 * 0x14);
    puVar4 = (uint *)FUN_0056e300(-(uint)(0xfffffffb < uVar5) | uVar5 + 4,0x10,0,0,piVar3);
    if (puVar4 != (uint *)0x0) {
      *puVar4 = uVar2;
      puVar6 = puVar4 + 1;
      while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
        puVar4 = puVar4 + 5;
        *puVar4 = 0;
      }
    }
    unaff_ESI[0xf] = puVar6;
  }
  return;
}

