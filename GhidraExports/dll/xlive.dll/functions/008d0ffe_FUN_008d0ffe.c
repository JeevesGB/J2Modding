// FUN_008d0ffe at 008d0ffe

undefined4 __thiscall FUN_008d0ffe(int *param_1,undefined1 param_2)

{
  if (param_1[1] == param_1[2]) {
    FUN_0088c238(0);
  }
  *(undefined1 *)(*param_1 + param_1[2]) = param_2;
  param_1[2] = param_1[2] + 1;
  return 0;
}

