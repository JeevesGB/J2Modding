// FUN_005f45c0 at 005f45c0

void FUN_005f45c0(void)

{
  int *piVar1;
  int in_EAX;
  
  if (DAT_0079db24 != 8) {
    DAT_0079db24 = 8;
    piVar1 = *(int **)(*(int *)(in_EAX + 0x7a0) + 8);
    (**(code **)(*piVar1 + 0xe4))(piVar1,0xbd,8);
  }
  return;
}

