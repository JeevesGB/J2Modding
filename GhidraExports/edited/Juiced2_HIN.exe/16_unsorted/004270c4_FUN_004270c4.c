// FUN_004270c4 at 004270c4

void FUN_004270c4(void)

{
  int iVar1;
  int in_EAX;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = *(int *)(in_EAX + 0x114);
  if (iVar1 != 0) {
    if (*(int *)(DAT_007a08e8 + 0x48) != 0) {
      FUN_0056f0c0();
      local_8 = iVar1;
      (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 4))(local_c);
      FUN_0042a282((int)local_c);
    }
    local_8 = 0;
    FUN_0044acb6();
    FUN_00499328();
  }
  return;
}

