// FUN_0061bb10 at 0061bb10

undefined4 __fastcall FUN_0061bb10(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + -0x14);
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_0047fd6e(*(int *)(*piVar1 + 4));
    *(int *)(*piVar1 + 8) = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = 0;
    *(int *)(*piVar1 + 0xc) = *piVar1;
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  return 1;
}

