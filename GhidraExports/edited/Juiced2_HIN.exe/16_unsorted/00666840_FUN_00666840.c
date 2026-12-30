// FUN_00666840 at 00666840

void FUN_00666840(undefined4 param_1,int *param_2)

{
  if (*(int *)(*param_2 + 0x1c) != -1) {
    FUN_00572060((int *)(*param_2 + 0x20));
    if (*(int *)(*param_2 + 0x20) != 0) {
      FUN_00572060((int *)(*param_2 + 0x24));
    }
    *(undefined4 *)(*param_2 + 0x1c) = 0xffffffff;
    if (*(int *)(*param_2 + 0x24) != 0) {
      *(undefined4 *)(*param_2 + 0x24) = 0;
      FUN_0056f130();
    }
    if (*(int *)(*param_2 + 0x20) != 0) {
      *(undefined4 *)(*param_2 + 0x20) = 0;
      FUN_0056f130();
    }
  }
  return;
}

