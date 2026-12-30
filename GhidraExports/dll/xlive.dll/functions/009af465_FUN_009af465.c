// FUN_009af465 at 009af465

void __thiscall FUN_009af465(int param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if (*(int *)(param_2 + 0x44) != 0) {
    *(undefined4 *)(param_2 + 0x44) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
  }
  if (*(int *)(param_2 + 0x38) != 0) {
    FUN_009aee62(*(int *)(param_2 + 0x38));
    *(undefined4 *)(param_2 + 0x38) = 0;
  }
  if ((*(uint *)(param_2 + 0x28) != 0) &&
     (uVar1 = *(uint *)(param_2 + 0x28) & 0xff, uVar1 < *(uint *)(param_1 + 0x4c))) {
    *(undefined4 *)(param_1 + 0x5c + uVar1 * 4) = 0;
  }
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffff9;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  if (param_3 == 0) {
    FUN_009ad434(param_2 + 0x30);
  }
  else {
    FUN_009ad434(param_2 + 0x30);
    if (uVar1 < *(uint *)(param_1 + 0x4c)) {
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
    }
  }
  FUN_009b7107(param_2);
  return;
}

