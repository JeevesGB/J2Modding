// FUN_005ef230 at 005ef230

void FUN_005ef230(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  if (param_3 != 0) {
    unaff_ESI[1] = &DAT_007364f0;
    unaff_ESI[0x3e] = &DAT_007364b0;
    unaff_ESI[0x3a] = jet::public_interface::IInterface::vftable;
    unaff_ESI[0x3b] = 0x4001;
    unaff_ESI[0x3d] = jet::public_interface::IRenderInterface::vftable;
    *(undefined ***)(*(int *)(unaff_ESI[0x3e] + 4) + 0xf8 + (int)unaff_ESI) =
         jet::public_interface::IRenderInterface::vftable;
    *(int *)(*(int *)(unaff_ESI[0x3e] + 4) + 0xf4 + (int)unaff_ESI) =
         *(int *)(unaff_ESI[0x3e] + 4) + -8;
  }
  *unaff_ESI = jet::internal::IGameWindow::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::internal::IGameWindow::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       jet::internal::IGameWindow::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0xe4;
  *(int *)(*(int *)(unaff_ESI[1] + 8) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 8) + -0xf0;
  unaff_ESI[4] = 0;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 0x34) + 4) + 0x38 + iVar1),0x4000);
  }
  unaff_ESI[5] = iVar1;
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 != 0) {
    InterlockedExchangeAdd((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1),0x4000);
  }
  unaff_ESI[7] = iVar1;
  unaff_ESI[0xb] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1d] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x1f] = 0;
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x21] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x24] = 0;
  unaff_ESI[0x23] = 0;
  unaff_ESI[0x25] = 0;
  unaff_ESI[0x26] = 0;
  unaff_ESI[0x27] = 0;
  unaff_ESI[0x28] = 0;
  unaff_ESI[0x2a] = 0;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x2b] = 0x3f800000;
  unaff_ESI[0x2c] = 0x3f800000;
  unaff_ESI[0x2d] = 0x3f800000;
  unaff_ESI[0x2e] = 0x3f800000;
  unaff_ESI[0x30] = 0;
  unaff_ESI[0x2f] = 0;
  unaff_ESI[0x34] = 0;
  unaff_ESI[0x33] = 0;
  unaff_ESI[0x31] = 0;
  unaff_ESI[0x32] = 0;
  unaff_ESI[0x35] = 0;
  unaff_ESI[0x36] = 0;
  *(undefined1 *)((int)unaff_ESI + 0xd6) = 0;
  *(undefined1 *)((int)unaff_ESI + 0xd5) = 0;
  *(undefined1 *)(unaff_ESI + 0x35) = 0;
  *(undefined1 *)((int)unaff_ESI + 0xd7) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0xdb) = 0xff;
  *(undefined1 *)((int)unaff_ESI + 0xda) = 0;
  *(undefined1 *)((int)unaff_ESI + 0xd9) = 0;
  *(undefined1 *)(unaff_ESI + 0x36) = 0;
  unaff_ESI[0x38] = 0;
  unaff_ESI[0x37] = 0;
  unaff_ESI[2] = 0;
  return;
}

