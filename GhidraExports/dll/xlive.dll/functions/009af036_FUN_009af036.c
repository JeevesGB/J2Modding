// FUN_009af036 at 009af036

void __fastcall FUN_009af036(int *param_1)

{
  uint uVar1;
  
  if (param_1[1] != 0) {
    uVar1 = 0;
    if (param_1[2] != 0) {
      do {
        (**(code **)(*param_1 + 4))(*(undefined4 *)(param_1[1] + uVar1 * 4));
        *(undefined4 *)(param_1[1] + uVar1 * 4) = 0;
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[2]);
    }
    (**(code **)(*param_1 + 4))(param_1[1]);
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

