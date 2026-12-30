// FUN_00544fd8 at 00544fd8

void FUN_00544fd8(int param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x1f) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 4;
  }
  if ((*(uint *)(param_1 + 8) & 0x3000) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x2000;
  }
  if ((*(uint *)(param_1 + 8) & 0x70000) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x40000;
  }
  if ((*(uint *)(param_1 + 8) & 0x700000) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x200000;
  }
  if ((*(uint *)(param_1 + 8) & 0x880000) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x800000;
  }
  if ((*(uint *)(param_1 + 8) & 0x6000000) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x4000000;
  }
  return;
}

