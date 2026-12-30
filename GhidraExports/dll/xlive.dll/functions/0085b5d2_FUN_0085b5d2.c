// FUN_0085b5d2 at 0085b5d2

undefined4 __thiscall FUN_0085b5d2(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(*(int *)(param_1 + 0xc));
  }
  iVar1 = FUN_00862cee(param_2);
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    return 0x8007000e;
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}

