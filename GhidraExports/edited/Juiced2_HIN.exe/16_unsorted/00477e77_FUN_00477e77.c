// FUN_00477e77 at 00477e77

void FUN_00477e77(undefined4 param_1,int param_2,int param_3)

{
  if (param_2 != 0) {
    if (param_3 == 0) {
      *(uint *)(param_2 + 0x148) = *(uint *)(param_2 + 0x148) & 0xffffffbf;
    }
    else {
      *(uint *)(param_2 + 0x148) = *(uint *)(param_2 + 0x148) | 0x40;
    }
  }
  FUN_0042a282((int)&param_1);
  return;
}

