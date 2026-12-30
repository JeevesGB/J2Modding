// FUN_00497f7b at 00497f7b

void FUN_00497f7b(void)

{
  int *piVar1;
  int in_EAX;
  int local_8;
  
  FUN_00498af8(*(uint *)(in_EAX + 0x18),&local_8);
  if (local_8 != 0) {
    piVar1 = *(int **)(*(int *)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc + DAT_007992b8) + 0x110);
    FUN_0056f0c0();
    (**(code **)(*piVar1 + 0x60))(local_8);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    FUN_0056f0d0();
  }
  return;
}

