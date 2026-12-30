// thunk_FUN_0084156d at 0085a332

void __fastcall thunk_FUN_0084156d(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  while (iVar3 != 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = *(int *)(param_1 + 0xc) + -1 + *(int *)(param_1 + 0x10);
      if (*(uint *)(param_1 + 8) <= uVar2) {
        uVar2 = uVar2 - *(uint *)(param_1 + 8);
      }
      (**(code **)**(undefined4 **)(*(int *)(param_1 + 4) + uVar2 * 4))(0);
      piVar1 = (int *)(param_1 + 0x10);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    iVar3 = *(int *)(param_1 + 0x10);
  }
  iVar3 = *(int *)(param_1 + 8);
  while (iVar3 != 0) {
    iVar3 = iVar3 + -1;
    if (*(int *)(*(int *)(param_1 + 4) + iVar3 * 4) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00862d11(*(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4));
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(*(int *)(param_1 + 4));
}

