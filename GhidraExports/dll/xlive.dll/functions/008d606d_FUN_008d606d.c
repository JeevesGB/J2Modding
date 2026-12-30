// FUN_008d606d at 008d606d

void __fastcall FUN_008d606d(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x2c);
  if (*piVar1 != 0 || *(int *)(param_1 + 0x30) != 0) {
    FUN_004d3b07(piVar1);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

