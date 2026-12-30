// FUN_004f4da8 at 004f4da8

void FUN_004f4da8(int *param_1)

{
  int *local_8;
  
  FUN_00409f48(1);
  FUN_0040c3a8();
  if (2 < *(int *)(DAT_007992a4 + 4)) {
    (**(code **)(*local_8 + 0x30))(2);
  }
  FUN_00520971(param_1);
  FUN_00409f48(0);
  (**(code **)(*local_8 + 0x34))();
  FUN_00603510((int *)&param_1);
  FUN_00603810();
  if (param_1 != (int *)0x0) {
    FUN_0056f0d0();
  }
  FUN_0040c332((int *)&local_8);
  return;
}

