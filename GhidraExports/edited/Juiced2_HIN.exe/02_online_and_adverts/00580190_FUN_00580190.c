// FUN_00580190 at 00580190

void FUN_00580190(void)

{
  int *this;
  int in_EAX;
  uint local_14;
  int local_10;
  int local_c;
  
  FUN_00584a90();
  if (**(int **)(in_EAX + 8) != 0) {
    Ordinal_56(*(int **)(in_EAX + 8) + 1);
    **(undefined4 **)(in_EAX + 8) = 0;
  }
  local_14 = (uint)*(ushort *)(in_EAX + 0x10);
  this = (int *)(*(int *)(in_EAX + 0xc) + 0xbc);
  FUN_00589730(this,(ushort *)&local_14);
  FUN_00589590(this,local_10,local_c);
  return;
}

