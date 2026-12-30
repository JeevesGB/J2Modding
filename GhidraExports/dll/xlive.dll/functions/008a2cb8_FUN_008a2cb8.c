// FUN_008a2cb8 at 008a2cb8

int FUN_008a2cb8(int param_1,int param_2)

{
  if (*(uint *)(param_2 + 0x14) < *(uint *)(param_1 + 0x14)) {
    return 1;
  }
  return -(uint)(*(uint *)(param_1 + 0x14) < *(uint *)(param_2 + 0x14));
}

