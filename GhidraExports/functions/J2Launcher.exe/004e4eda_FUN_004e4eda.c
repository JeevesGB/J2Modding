// FUN_004e4eda at 004e4eda

undefined4 * __fastcall FUN_004e4eda(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0082a00d(param_1);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined1 *)(param_1 + 0x30) = 1;
  return (undefined4 *)(param_1 + 0x2c);
}

