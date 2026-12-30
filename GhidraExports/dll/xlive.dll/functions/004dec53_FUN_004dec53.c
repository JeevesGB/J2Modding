// FUN_004dec53 at 004dec53

void __fastcall FUN_004dec53(int param_1)

{
  undefined4 uVar1;
  
  FUN_008c922c();
  uVar1 = FUN_008c9260(0x50,*(undefined2 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  uVar1 = FUN_008c9260(0x51,*(undefined2 *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = FUN_008c9260(0x52,*(undefined2 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  return;
}

