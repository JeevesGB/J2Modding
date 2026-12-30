// FUN_0094b8bd at 0094b8bd

void __thiscall FUN_0094b8bd(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x70)) {
    *(int *)(param_1 + 0x70) = param_2;
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_00942c3e(*(int *)(param_1 + 0x2c),param_2);
    }
  }
  return;
}

