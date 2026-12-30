// FUN_00872ac1 at 00872ac1

void FUN_00872ac1(int param_1,undefined4 *param_2)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  (**(code **)(**(int **)(param_1 + 8) + 0x20))
            (*(int **)(param_1 + 8),-(uint)(param_2 != (undefined4 *)0x0) & (uint)&local_1c);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_1c;
    param_2[1] = local_18;
    param_2[2] = local_10;
    param_2[3] = uStack_c;
    param_2[4] = uStack_8;
  }
  return;
}

