// FUN_0066cfd0 at 0066cfd0

void __fastcall FUN_0066cfd0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = *param_1;
  unaff_ESI[1] = param_1[1];
  unaff_ESI[2] = param_1[2];
  unaff_ESI[4] = *in_EAX;
  unaff_ESI[5] = in_EAX[1];
  unaff_ESI[6] = in_EAX[2];
  unaff_ESI[9] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0x10] = 8;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x19] = 8;
  unaff_ESI[0x1b] = 0;
  if ((unaff_ESI[0xd] - unaff_ESI[0xc] & 0xfffffffc) == 0) {
    FUN_0066f470();
  }
  uVar1 = unaff_ESI[0xd];
  puVar2 = *(undefined4 **)(uVar1 - 4);
  if ((uint)unaff_ESI[0xc] < uVar1) {
    unaff_ESI[0xd] = uVar1 - 4;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    FUN_0062da80();
    unaff_ESI[0x1a] = puVar2;
    return;
  }
  unaff_ESI[0x1a] = 0;
  return;
}

