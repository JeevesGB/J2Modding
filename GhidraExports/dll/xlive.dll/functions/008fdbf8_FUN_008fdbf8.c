// FUN_008fdbf8 at 008fdbf8

void FUN_008fdbf8(int param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffff7;
  if ((*(uint *)(param_1 + 8) & 0x80000) == 0) {
    FUN_008caa29(param_1);
  }
  else {
    FUN_008fdb46(param_1);
  }
  return;
}

