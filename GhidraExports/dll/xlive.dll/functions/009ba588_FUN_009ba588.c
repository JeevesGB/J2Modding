// FUN_009ba588 at 009ba588

bool __thiscall FUN_009ba588(int param_1,uint param_2)

{
  bool bVar1;
  
  bVar1 = param_2 < *(uint *)(param_1 + 0x1c) >> 0x1c;
  if (bVar1) {
    *(uint *)(param_1 + 0x1c) = param_2 << 0x1c | *(uint *)(param_1 + 0x1c) & 0xfffffff;
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  }
  return bVar1;
}

