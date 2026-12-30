// FUN_008f01cb at 008f01cb

void __thiscall FUN_008f01cb(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x68) < *(int *)(param_1 + 0x6c)) {
    FUN_008fd6f6(param_2);
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
    FUN_008ef60d();
  }
  else {
    (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x18),param_2);
    FUN_0044fc25();
  }
  return;
}

