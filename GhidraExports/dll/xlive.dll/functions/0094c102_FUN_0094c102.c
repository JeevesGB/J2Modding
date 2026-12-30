// FUN_0094c102 at 0094c102

undefined4 __thiscall FUN_0094c102(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffffffe;
  }
  else {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
  }
  return 0;
}

