// FUN_009b4486 at 009b4486

void __fastcall FUN_009b4486(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(uint *)(*(int *)(param_1 + 0x158) + 0x38) < *(uint *)(*(int *)(param_1 + 0x24) + 0xdc)) {
      *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 1;
    }
    else {
      FUN_009b3e88(0x807a1007);
    }
  }
  else if (*(int *)(param_1 + 0x14) == 2) {
    *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 4;
  }
  else {
    *(byte *)(param_1 + 0x360) = *(byte *)(param_1 + 0x360) | 0x80;
  }
  return;
}

