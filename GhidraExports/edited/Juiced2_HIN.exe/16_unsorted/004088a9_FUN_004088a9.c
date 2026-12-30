// FUN_004088a9 at 004088a9

int * FUN_004088a9(void)

{
  int in_EAX;
  int local_8;
  
  if (*(int *)(in_EAX + 0x38) == 0) {
    FUN_00639400(*(int **)(in_EAX + 8),&local_8,"mesh",1,0,3);
    FUN_0044acb6();
    FUN_0040c332(&local_8);
  }
  return (int *)(in_EAX + 0x38);
}

