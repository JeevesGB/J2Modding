// FUN_008d23b4 at 008d23b4

void __thiscall FUN_008d23b4(int param_1,int param_2)

{
  uint Value;
  
  Value = *(uint *)(param_1 + 0xc) & 0xffffffef;
  if (param_2 != 0) {
    Value = Value | 0x10;
  }
  InterlockedExchange((LONG *)(param_1 + 0xc),Value);
  return;
}

