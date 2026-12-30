// FUN_009a6cc9 at 009a6cc9

undefined8 FUN_009a6cc9(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  
  if (param_4 != 0) {
    param_3 = param_3 - (int)param_2;
    param_1 = param_1 - (int)param_2;
    do {
      uVar1 = FUN_009a6aba(*param_2,param_2[1],*(undefined4 *)((int)param_2 + param_3),
                           *(undefined4 *)(param_3 + 4 + (int)param_2));
      *(int *)(param_1 + (int)param_2) = (int)uVar1;
      *(int *)(param_1 + 4 + (int)param_2) = (int)((ulonglong)uVar1 >> 0x20);
      param_2 = param_2 + 2;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return 0;
}

