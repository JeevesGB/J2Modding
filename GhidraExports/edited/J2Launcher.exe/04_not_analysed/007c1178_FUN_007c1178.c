// FUN_007c1178 at 007c1178

void FUN_007c1178(int param_1,int *param_2)

{
  code *pcVar1;
  
  if ((param_2[1] == 0) || (*(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0xa0) < param_2[1])) {
    FUN_00769c04(param_2[2],param_1);
    FUN_007c0e00(param_1);
    *(undefined4 *)(param_1 + 0x8c) = 1;
    pcVar1 = *(code **)(*param_2 + 0x2c);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*param_2,param_1);
    }
    FUN_007c0d56(param_1);
  }
  return;
}

