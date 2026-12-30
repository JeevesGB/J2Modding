// FUN_00403845 at 00403845

bool FUN_00403845(undefined4 param_1)

{
  int in_EAX;
  int unaff_ESI;
  bool bVar1;
  
  if (*(int *)(in_EAX + 8) == 0) {
    bVar1 = false;
  }
  else {
    (**(code **)(**(int **)(in_EAX + 8) + 0x84))(param_1);
    bVar1 = *(int *)(unaff_ESI + 4) != -1;
  }
  return bVar1;
}

