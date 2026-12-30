// FUN_0057b4a0 at 0057b4a0

void __thiscall FUN_0057b4a0(int param_1,undefined4 param_2,char param_3)

{
  if (*(int *)(param_1 + 8) == 1) {
    FUN_0057f030(param_1,param_2);
    return;
  }
  if (*(int *)(param_1 + 8) != 2) {
    FUN_0057cf10(param_1,param_2);
    return;
  }
  if (param_3 == '\0') {
    FUN_0057ddb0(param_1,param_2);
    return;
  }
  if (param_3 != '\x01') {
    FUN_0057ddb0(param_1,param_2);
    return;
  }
  FUN_0057ddb0(param_1,param_2);
  return;
}

