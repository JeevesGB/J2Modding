// thunk_FUN_0082f3b1 at 0082f989

void __fastcall thunk_FUN_0082f3b1(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  iVar2 = *piVar1;
  while (iVar2 != 0) {
    *piVar1 = *piVar1 + -1;
    *(undefined4 *)(*param_1 + *piVar1 * 4) = 0;
    iVar2 = *piVar1;
  }
  _free((void *)*param_1);
  return;
}

