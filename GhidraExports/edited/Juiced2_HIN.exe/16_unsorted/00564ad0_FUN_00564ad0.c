// FUN_00564ad0 at 00564ad0

void __fastcall FUN_00564ad0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)(*(uint *)(param_1 + 0x1bc) < *(uint *)(param_1 + 0x1c0));
  if (*(uint *)(param_1 + 0x1bc + uVar2 * 4) < DAT_007698c0) {
    uVar2 = 1 - uVar2;
    *(uint *)(param_1 + 0x1bc + uVar2 * 4) = DAT_007698c0;
  }
  puVar1 = (undefined4 *)(uVar2 * 0x10 + param_1 + 0x19c);
  puVar1[1] = *puVar1;
  return;
}

