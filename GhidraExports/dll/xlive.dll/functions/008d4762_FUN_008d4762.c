// FUN_008d4762 at 008d4762

void __thiscall FUN_008d4762(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    (**(code **)(*param_1 + 0x24))(4);
  }
  puVar1 = (undefined4 *)param_1[4];
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      *puVar1 = 0x3e5;
    }
    else if (param_3 < 0) {
      *puVar1 = 0x65b;
      *(int *)(param_1[4] + 0x18) = param_3;
    }
    else {
      *puVar1 = 0;
    }
  }
  return;
}

