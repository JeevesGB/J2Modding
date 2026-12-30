// FUN_008c6419 at 008c6419

void __fastcall FUN_008c6419(int param_1)

{
  int iVar1;
  
  FUN_009204ff(1);
  iVar1 = FUN_009216ea(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                       param_1 + 0x20);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
  }
  return;
}

