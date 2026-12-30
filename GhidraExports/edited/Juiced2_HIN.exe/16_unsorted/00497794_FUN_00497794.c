// FUN_00497794 at 00497794

void FUN_00497794(int param_1)

{
  uint in_EAX;
  undefined4 local_8;
  
  if ((in_EAX & 3) != 0) {
    local_8 = 0;
    FUN_004320d2();
    (**(code **)(**(int **)(param_1 + 4) + 0x14))(&local_8,in_EAX & 3);
  }
  return;
}

