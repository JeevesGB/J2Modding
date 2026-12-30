// FUN_0047f1fb at 0047f1fb

void __fastcall FUN_0047f1fb(int param_1)

{
  undefined2 *puVar1;
  undefined2 *unaff_ESI;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)(param_1 + 4) < *(uint *)(param_1 + 8));
  if (*(uint *)(param_1 + 4 + uVar2 * 4) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)(param_1 + 4 + uVar2 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined2 *)(param_1 + uVar2 * 2);
  if (puVar1 != unaff_ESI) {
    *puVar1 = *unaff_ESI;
  }
  return;
}

