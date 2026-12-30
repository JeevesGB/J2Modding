// FUN_00593450 at 00593450

void __fastcall FUN_00593450(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  
  puVar1 = unaff_ESI + 1;
  *unaff_ESI = jet::Network::User::vftable;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    unaff_ESI[2] = 0;
  }
  unaff_ESI[0x11] = *(undefined4 *)(param_1 + 0x44);
  *puVar1 = *(undefined4 *)(param_1 + 4);
  unaff_ESI[2] = *(undefined4 *)(param_1 + 8);
  FUN_005934e0(unaff_ESI + 0x12,(int *)(param_1 + 0x48));
  return;
}

