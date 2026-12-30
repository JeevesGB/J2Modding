// FUN_0043331c at 0043331c

void __fastcall FUN_0043331c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 0x24));
  if (*(uint *)(param_1 + 0x20 + uVar2 * 4) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)(param_1 + 0x20 + uVar2 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)(uVar2 * 0x10 + param_1);
  if (puVar1 != unaff_ESI) {
    *puVar1 = *unaff_ESI;
    puVar1[1] = unaff_ESI[1];
    puVar1[2] = unaff_ESI[2];
  }
  return;
}

