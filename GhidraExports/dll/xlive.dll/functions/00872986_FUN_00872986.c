// FUN_00872986 at 00872986

void FUN_00872986(int param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x28))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_1c);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_1c;
    param_2[1] = local_18;
    param_2[2] = local_14;
    param_2[3] = local_10;
    param_2[4] = local_c;
  }
  return;
}

