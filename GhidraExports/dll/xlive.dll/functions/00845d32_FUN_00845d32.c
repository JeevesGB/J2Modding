// FUN_00845d32 at 00845d32

void __fastcall FUN_00845d32(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0xc) * 4))(0);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
    if (*(uint *)(param_1 + 8) <= *(uint *)(param_1 + 0xc)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    piVar1 = (int *)(param_1 + 0x10);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
  }
  return;
}

