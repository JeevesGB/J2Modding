// FUN_0095021e at 0095021e

undefined4 __thiscall FUN_0095021e(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffd;
  }
  else {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
  }
  FUN_0094c11d();
  FUN_0094f9d5();
  return 0;
}

