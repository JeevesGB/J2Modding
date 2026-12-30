// FUN_00935cf1 at 00935cf1

void FUN_00935cf1(int param_1,int param_2,undefined1 param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
    *(undefined1 *)(param_2 + 0x2c) = param_3;
  }
  return;
}

