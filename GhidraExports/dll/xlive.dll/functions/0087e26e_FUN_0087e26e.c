// FUN_0087e26e at 0087e26e

undefined4 __thiscall FUN_0087e26e(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*param_2 < 0) || ((int)(uint)*(ushort *)(param_1 + 8) <= *param_2)) {
    *param_3 = 0;
    uVar2 = 0x80070057;
  }
  else {
    *param_3 = 1;
    if (param_2[1] == 2) {
      uVar2 = FUN_005594ab(2,0xfffe07d1,*(undefined1 *)(DAT_00a7900c + 0x6b8),
                           *(undefined4 *)(*param_2 * 200 + *(int *)(param_1 + 0x10)),
                           *(undefined4 *)(*param_2 * 200 + 4 + *(int *)(param_1 + 0x10)),
                           param_2 + 5);
    }
    else if (param_2[1] == 3) {
      iVar1 = FUN_0087e149(*param_2 * 200 + *(int *)(param_1 + 0x10),1);
      param_2[4] = iVar1;
    }
  }
  return uVar2;
}

