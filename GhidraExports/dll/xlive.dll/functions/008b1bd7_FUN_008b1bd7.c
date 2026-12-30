// FUN_008b1bd7 at 008b1bd7

undefined4 __thiscall FUN_008b1bd7(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  bool bVar2;
  
  *param_3 = 1;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 2) {
    FUN_008b4d92(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4));
    goto LAB_008b1c65;
  }
  if (iVar1 != 3) {
    if (iVar1 != 5) {
      if (iVar1 == 6) {
        if (*param_2 == 0) {
          FUN_0089fccd();
        }
      }
      else if (6 < iVar1) {
        if (iVar1 < 9) {
          bVar2 = *param_2 == 0;
        }
        else {
          if (iVar1 != 9) goto LAB_008b1c65;
          if (*param_2 == 0) {
            FUN_0055a970();
            goto LAB_008b1c65;
          }
          bVar2 = *param_2 == 1;
        }
        if (bVar2) {
          FUN_0055d197();
        }
      }
      goto LAB_008b1c65;
    }
    if (*param_2 == 0) {
      FUN_008af2c1(*(undefined4 *)(*(int *)(param_1 + 8) + 0x830));
    }
  }
  FUN_008b18e9();
LAB_008b1c65:
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return 0;
}

