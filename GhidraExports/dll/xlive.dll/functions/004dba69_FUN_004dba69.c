// FUN_004dba69 at 004dba69

void __thiscall
FUN_004dba69(undefined4 *param_1,code *param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  if (param_2 != (code *)0x0) {
    *param_5 = param_4;
    (*param_2)(*param_1,*(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),param_5);
  }
  return;
}

