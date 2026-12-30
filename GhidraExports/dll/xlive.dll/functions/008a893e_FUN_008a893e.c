// FUN_008a893e at 008a893e

int __thiscall FUN_008a893e(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  HRESULT HVar3;
  int local_8;
  
  *param_3 = 1;
  local_8 = 0;
  if (*param_2 == 0x12) {
    piVar1 = (int *)(param_1 + 0x2c);
    if (((*piVar1 != 0) && (*(int *)(param_1 + 0x30) != 0)) &&
       (local_8 = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x12), -1 < local_8)) {
      if (**(int **)(param_1 + 0xc) == 0) {
        param_3 = (undefined4 *)0x0;
        *piVar1 = 0;
        iVar2 = *(int *)(param_1 + 0x28);
        HVar3 = StringCchLengthW((STRSAFE_PCNZWCH)(iVar2 + 0x58),0x40,(size_t *)&param_3);
        if (((((-1 < HVar3) && (param_3 != (undefined4 *)0x0)) &&
             ((HVar3 = StringCchLengthW((STRSAFE_PCNZWCH)(iVar2 + 0xd8),0x40,(size_t *)&param_3),
              -1 < HVar3 &&
              ((param_3 != (undefined4 *)0x0 &&
               (HVar3 = StringCchLengthW((STRSAFE_PCNZWCH)(iVar2 + 0x5fa),0xc,(size_t *)&param_3),
               -1 < HVar3)))))) && (param_3 != (undefined4 *)0x0)) &&
           ((HVar3 = StringCchLengthW((STRSAFE_PCNZWCH)(iVar2 + 0x612),0xc,(size_t *)&param_3),
            -1 < HVar3 && (param_3 != (undefined4 *)0x0)))) {
          *piVar1 = 1;
        }
      }
      if (*piVar1 == 0) {
        param_3 = (undefined4 *)FUN_00543191(0x5fc);
        if (param_3 == (undefined4 *)0x0) {
          local_8 = -0x7ff8fff2;
        }
        else {
          FUN_009cd345(param_3);
          local_8 = FUN_008b770f(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4),
                                 *(undefined4 *)(param_1 + 0x34),piVar1,0,param_3);
          *(undefined4 *)(param_1 + 0x10) = 2;
        }
      }
      else {
        local_8 = FUN_008a80a6();
      }
    }
  }
  else if ((*param_2 == 0x1b) && (iVar2 = FUN_009ccf88(&param_2), iVar2 != 0)) {
    local_8 = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x1b);
    if ((int)param_2 < 0) {
      FUN_008a88f6(0x11f);
    }
    else {
      *(undefined4 *)(param_1 + 0x2c) = 1;
    }
  }
  return local_8;
}

