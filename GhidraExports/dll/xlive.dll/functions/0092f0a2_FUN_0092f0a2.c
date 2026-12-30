// FUN_0092f0a2 at 0092f0a2

void FUN_0092f0a2(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(undefined4 *)(param_1 + 0x50) = param_3;
  if (*(int *)(param_1 + 0x4c) != 0) {
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_0092cdbc(param_1,&DAT_004365b0);
    FUN_0092cdbc(param_1,&DAT_004365b0);
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  return;
}

