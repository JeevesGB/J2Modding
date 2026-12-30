// FUN_00594850 at 00594850

void __fastcall FUN_00594850(int param_1)

{
  float10 fVar1;
  
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    fVar1 = (float10)(**(code **)**(undefined4 **)(param_1 + 8))();
    *(uint *)(param_1 + 4) =
         *(uint *)(param_1 + 4) ^
         ((uint)((float10)*(float *)(param_1 + 0xc) < fVar1 * (float10)*(float *)(param_1 + 0x10)) *
          8 ^ *(uint *)(param_1 + 4)) & 8;
    FUN_005947a0(param_1);
    return;
  }
  return;
}

