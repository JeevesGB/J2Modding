// FUN_005f5540 at 005f5540

void __fastcall FUN_005f5540(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffffffe;
  }
  return;
}

