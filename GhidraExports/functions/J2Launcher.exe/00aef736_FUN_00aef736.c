// FUN_00aef736 at 00aef736

int __fastcall FUN_00aef736(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 3;
}

