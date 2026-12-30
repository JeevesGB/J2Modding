// FUN_00466b9d at 00466b9d

void FUN_00466b9d(int param_1,int param_2)

{
  uint uVar1;
  undefined1 local_10 [4];
  int local_c;
  
  uVar1 = *(uint *)(param_1 + 0x28U);
  while( true ) {
    if (uVar1 == *(uint *)(param_1 + 0x2c)) {
      return;
    }
    FUN_0042a234();
    if (local_c == *(int *)(param_2 + 4)) break;
    FUN_0042a282((int)local_10);
    uVar1 = uVar1 + 8;
  }
  FUN_0047f65e(param_1 + 0x28U,uVar1);
  FUN_0042a282((int)local_10);
  return;
}

