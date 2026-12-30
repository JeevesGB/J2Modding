// FUN_008ef60d at 008ef60d

void __fastcall FUN_008ef60d(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 100) != 0) && (0 < *(int *)(param_1 + 0x68))) {
    do {
      uVar1 = *(undefined4 *)(param_1 + 0x70);
      FUN_008ef48c(uVar1);
      FUN_008fd717();
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
      (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x18),uVar1);
    } while (0 < *(int *)(param_1 + 0x68));
  }
  return;
}

