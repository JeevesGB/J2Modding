// FUN_0047ef5a at 0047ef5a

void __fastcall FUN_0047ef5a(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0xc));
  if (*(uint *)(param_1 + 8 + uVar2 * 4) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)(param_1 + 8 + uVar2 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)(param_1 + uVar2 * 4);
  if (puVar1 != unaff_ESI) {
    *puVar1 = *unaff_ESI;
  }
  return;
}

