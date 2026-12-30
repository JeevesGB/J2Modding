// FUN_009601b9 at 009601b9

void __thiscall FUN_009601b9(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) & 0xfffffffb;
  }
  else {
    FUN_00957830(1);
    FUN_00960148(1);
    *(uint *)(param_1 + 0x94) = *(uint *)(param_1 + 0x94) | 4;
  }
  FUN_0095dbe7();
  return;
}

