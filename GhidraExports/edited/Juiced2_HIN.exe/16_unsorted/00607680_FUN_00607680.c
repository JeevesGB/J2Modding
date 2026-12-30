// FUN_00607680 at 00607680

int __fastcall FUN_00607680(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x25f4) == 0) {
    iVar1 = *(int *)(param_1 + 0x2590) * 0x30 + param_1;
    if (*(int *)(iVar1 + 0x24) == 0) {
      iVar2 = *(int *)(param_1 + 0x2590) + 1;
      *(int *)(param_1 + 0x2590) = iVar2;
      if (iVar2 == 200) {
        *(undefined4 *)(param_1 + 0x2590) = 0;
      }
      return iVar1;
    }
    *(undefined4 *)(param_1 + 0x25f4) = *(undefined4 *)(param_1 + 0x25f0);
  }
  return 0;
}

