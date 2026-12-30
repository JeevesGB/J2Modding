// FUN_0090eb64 at 0090eb64

void __fastcall FUN_0090eb64(int param_1)

{
  uint uVar1;
  undefined2 *puVar2;
  
  uVar1 = FUN_0090b9ab(0);
  uVar1 = uVar1 & 0x300;
  puVar2 = (undefined2 *)PTR_u_sharedres___ConsoleTypeXbox_png_00a6b1c8;
  if (((uVar1 != 0x100) &&
      (puVar2 = (undefined2 *)PTR_u_sharedres___ConsoleTypeXenon_png_00a6b1cc, uVar1 != 0x200)) &&
     (puVar2 = (undefined2 *)PTR_u_sharedres___ConsoleTypeWinPC_png_00a6b1d0, uVar1 != 0x300)) {
    puVar2 = &DAT_00402c3c;
  }
  FUN_00939cff(*(undefined4 *)(param_1 + 8),puVar2);
  return;
}

