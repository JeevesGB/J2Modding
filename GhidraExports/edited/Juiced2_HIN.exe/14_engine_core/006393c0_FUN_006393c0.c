// FUN_006393c0 at 006393c0

undefined4 __fastcall FUN_006393c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_0059cbb0();
  }
  FUN_0059c9f0();
  *(undefined4 *)(param_1 + 8) = 0;
  return uVar1;
}

