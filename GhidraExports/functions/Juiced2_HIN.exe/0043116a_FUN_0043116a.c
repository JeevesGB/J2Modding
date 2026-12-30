// FUN_0043116a at 0043116a

void FUN_0043116a(int param_1,int param_2)

{
  int *piVar1;
  int local_20;
  int local_1c;
  float fStack_18;
  float fStack_14;
  float afStack_10 [3];
  
  if (param_2 == 0) {
    FUN_00418298(&local_1c);
    FUN_00431fbc();
    FUN_005c7d90();
    FUN_00499328();
    FUN_004332d7();
    local_20 = 0;
    FUN_005eeb30();
    FUN_00499328();
    local_1c = *(int *)(param_1 + 0xdc);
    local_20 = 0;
    FUN_0040c639();
    *(undefined4 *)(local_1c + 0x14) = 6;
    FUN_0040c61c(&local_20);
    local_20 = 0;
    FUN_0044acb6();
    FUN_0040c332(&local_20);
    local_20 = 0;
    FUN_0044acb6();
    FUN_0040c332(&local_20);
    DAT_007a0930 = DAT_007a0930 + -1;
  }
  else {
    if (*(int *)(param_1 + 0xb0) == 0) {
      return;
    }
    piVar1 = (int *)(**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x4c))();
    FUN_005fe280((int *)(DAT_007a08e8 + 4),*(int *)(param_1 + 0xd8),*(int *)(param_1 + 0xd8),3,
                 *(undefined4 *)(*piVar1 + 8),(int *)0x0);
    FUN_0044acb6();
    FUN_0040c332(&local_1c);
    FUN_0042b359();
    fStack_18 = (float)*(int *)(param_1 + 0xd8);
    if (*(int *)(param_1 + 0xd8) < 0) {
      fStack_18 = fStack_18 + 4.2949673e+09;
    }
    afStack_10[0] = 0.0;
    afStack_10[1] = 0.0;
    fStack_14 = fStack_18;
    FUN_005eef70((int *)(DAT_007a08e8 + 4),afStack_10,&fStack_18,1,&local_20,(int *)(param_1 + 0xa8)
                );
    FUN_0044acb6();
    FUN_0040c332(&local_1c);
    FUN_00499328();
    FUN_00418298(&local_1c);
    FUN_00431fbc();
    FUN_005c7c70();
    FUN_00499328();
    FUN_004332d7();
    FUN_005ede80(*(int *)(param_1 + 0xa4));
    (**(code **)(**(int **)(param_1 + 0xa8) + 4))(&local_1c);
    FUN_0042b77c(*(int *)(param_1 + 0xdc));
    FUN_0040c61c(&local_1c);
    DAT_007a0930 = DAT_007a0930 + 1;
  }
  FUN_004320d2();
  return;
}

