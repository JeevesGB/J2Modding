// FUN_00968859 at 00968859

void FUN_00968859(uint param_1,undefined4 param_2)

{
  if (param_1 < 0x40) {
    *(undefined4 *)(&DAT_00ab8238 + param_1 * 4) = param_2;
  }
  return;
}

