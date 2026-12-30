// FUN_0060b5d0 at 0060b5d0

void __fastcall FUN_0060b5d0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  (**(code **)(*(int *)puVar1[1] + 8))();
  (**(code **)*puVar1)(1);
  return;
}

