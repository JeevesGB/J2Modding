// FUN_0092c156 at 0092c156

undefined4 __fastcall FUN_0092c156(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x180);
  *(undefined4 *)(param_1 + 0x180) = 1;
  return uVar1;
}

