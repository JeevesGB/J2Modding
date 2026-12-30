// FUN_0040b68c at 0040b68c

undefined4 FUN_0040b68c(void)

{
  int in_EAX;
  int local_8;
  
  if ((*(int *)(in_EAX + 8) != 0) && (*(int *)(in_EAX + 0x10) != 0)) {
    (**(code **)(**(int **)(in_EAX + 8) + 0x40))(*(int *)(in_EAX + 0x10),&local_8);
    if ((2 < local_8) && ((local_8 < 5 || (local_8 == 6)))) {
      return 1;
    }
  }
  return 0;
}

