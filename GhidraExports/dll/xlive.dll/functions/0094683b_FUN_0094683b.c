// FUN_0094683b at 0094683b

int FUN_0094683b(int param_1,int param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_5 == (undefined4 *)0x0) {
    param_1 = -0x7ff8ffa9;
  }
  else {
    *param_5 = 0;
    local_c = FUN_0094552b(param_1);
    if ((local_c == 0) &&
       (((DAT_00ab6424 == (int *)0x0 ||
         (iVar1 = (**(code **)(*DAT_00ab6424 + 4))(DAT_00ab6424,param_1,&local_c), iVar1 < 0)) ||
        (local_c == 0)))) {
      param_1 = -0x7fcffffc;
    }
    else {
      iVar1 = local_c;
      if ((param_4 == (undefined4 *)0x0) || (iVar2 = FUN_0093eada(*param_4,local_c), iVar2 == 0)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63e8);
        piVar3 = (int *)FUN_009121c7();
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63e8);
        if (piVar3 == (int *)0x0) {
          param_1 = -0x7ff8fff2;
        }
        else {
          piVar4 = piVar3;
          for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
            *piVar4 = 0;
            piVar4 = piVar4 + 1;
          }
          local_8 = FUN_0096bb27(piVar3);
          if (local_8 == 0) {
            param_1 = -0x7ff8fff2;
          }
          else {
            *piVar3 = local_8;
            if (param_3 == (int *)0x0) {
              param_3 = piVar3;
            }
            piVar3[6] = iVar1;
            piVar3[7] = *(int *)(iVar1 + 0x10);
            piVar3[2] = param_2;
            piVar3[3] = (int)param_3;
            if ((*(int *)(iVar1 + 0x28) == 0) ||
               (param_1 = FUN_0094683b(*(undefined4 *)(*(int *)(iVar1 + 0x28) + 4),piVar3,param_3,
                                       param_4,piVar3 + 1), -1 < param_1)) {
              local_10 = 0;
              param_1 = (**(code **)(iVar1 + 0x14))(local_8,&local_10);
              if (-1 < param_1) {
                InterlockedIncrement((LONG *)(iVar1 + 0x34));
                piVar3[8] = local_10;
                *param_5 = piVar3;
                return param_1;
              }
              if (piVar3[1] != 0) {
                FUN_0093e2b4(piVar3[1]);
              }
            }
            FUN_0096bc58(local_8);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63e8);
          FUN_009121dd(piVar3);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63e8);
        }
      }
      else {
        param_4[2] = param_2;
        param_4[3] = param_3;
        for (iVar1 = param_4[1]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
          *(int **)(iVar1 + 0xc) = param_3;
        }
        *param_5 = param_4;
        param_1 = 0;
      }
    }
  }
  return param_1;
}

