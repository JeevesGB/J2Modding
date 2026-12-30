// FUN_00402447 at 00402447

undefined4 FUN_00402447(void)

{
  int in_EAX;
  int local_8;
  
  if ((*(int *)(in_EAX + 8) != 0) && (*(int *)(in_EAX + 0x14) != 0)) {
    (**(code **)(**(int **)(in_EAX + 8) + 0x40))(*(int *)(in_EAX + 0x14),&local_8);
    if (((-1 < local_8) && (1 < local_8)) && ((local_8 < 5 || (local_8 == 6)))) {
      return 1;
    }
  }
  return 0;
}

