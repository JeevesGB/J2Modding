// FUN_0087dc7b at 0087dc7b

undefined4 __thiscall FUN_0087dc7b(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if ((-1 < *param_2) && (*param_2 < (int)(uint)*(ushort *)(param_1 + 0xc))) {
    *param_3 = 1;
    if (param_2[1] == 2) {
      FUN_005594ab(2,0xfffe07d1,*(undefined1 *)(DAT_00a7900c + 0x6b8),
                   *(undefined4 *)(*param_2 * 200 + *(int *)(param_1 + 8)),
                   *(undefined4 *)(*param_2 * 200 + 4 + *(int *)(param_1 + 8)),param_2 + 5);
    }
    else if (param_2[1] == 3) {
      iVar1 = FUN_0087d39e(*param_2 * 200 + *(int *)(param_1 + 8),1);
      param_2[4] = iVar1;
    }
  }
  return 0;
}

