// FUN_005f2390 at 005f2390

void __fastcall FUN_005f2390(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14));
  if (*(uint *)(param_1 + 0x10 + uVar2 * 4) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)(param_1 + 0x10 + uVar2 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)(param_1 + uVar2 * 8);
  if (puVar1 != unaff_ESI) {
    *puVar1 = *unaff_ESI;
    puVar1[1] = unaff_ESI[1];
  }
  return;
}

