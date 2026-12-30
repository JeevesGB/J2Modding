// FUN_004229ad at 004229ad

int __fastcall FUN_004229ad(int param_1)

{
  if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0xc)) {
    return *(uint *)(param_1 + 0x10) * 0x2dfc;
  }
  return *(uint *)(param_1 + 0xc) * 0x2dfc;
}

