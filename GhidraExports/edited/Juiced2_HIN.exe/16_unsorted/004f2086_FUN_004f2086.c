// FUN_004f2086 at 004f2086

bool FUN_004f2086(void)

{
  int in_EAX;
  int iVar1;
  
  if (*(float *)(in_EAX + 0x1c) <= 1.0 && *(float *)(in_EAX + 0x1c) != 1.0) {
    return false;
  }
  if (*(int *)(in_EAX + 0x18) == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_004f20b2();
  }
  return iVar1 != 0;
}

