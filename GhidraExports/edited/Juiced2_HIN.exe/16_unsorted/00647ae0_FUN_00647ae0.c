// FUN_00647ae0 at 00647ae0

void __thiscall FUN_00647ae0(void *this,int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int unaff_EDI;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000098;
  int in_stack_000000a8;
  
  if (param_1 < (int)this) {
    while( true ) {
      pvVar3 = (void *)(((int)this + -1) / 2);
      uVar1 = *(uint *)((int)pvVar3 * 0xb0 + 0x14 + unaff_EDI);
      puVar2 = (undefined4 *)((int)pvVar3 * 0xb0 + unaff_EDI);
      if (uVar1 < in_stack_00000020) break;
      if (((uVar1 == in_stack_00000020) && ((uint)puVar2[4] <= in_stack_0000001c)) ||
         (FUN_00646fe0((undefined4 *)((int)this * 0xb0 + unaff_EDI),puVar2), this = pvVar3,
         (int)pvVar3 <= param_1)) break;
    }
  }
  FUN_00646fe0((undefined4 *)((int)this * 0xb0 + unaff_EDI),(undefined4 *)&stack0x0000000c);
  if (in_stack_000000a8 != 0) {
    FUN_0056e3b0(in_stack_000000a8);
  }
  if (in_stack_00000098 != 0) {
    FUN_0056e3b0(in_stack_00000098);
  }
  return;
}

