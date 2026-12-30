// FUN_00599640 at 00599640

void __fastcall FUN_00599640(int *param_1)

{
  if (param_1[1] != 0) {
    FUN_00599910(*(int *)(*param_1 + 4));
    *(int *)(*param_1 + 8) = *param_1;
    *(undefined4 *)(*param_1 + 4) = 0;
    *(int *)(*param_1 + 0xc) = *param_1;
    param_1[1] = 0;
  }
  return;
}

