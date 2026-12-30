// FUN_00847e33 at 00847e33

undefined4 __fastcall FUN_00847e33(int param_1)

{
  int *piVar1;
  int iVar2;
  DWORD DVar3;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_104;
  undefined4 local_100;
  
  local_204 = *(undefined4 *)(param_1 + 0x370);
  local_208 = 1;
  local_104 = 1;
  local_210 = 0;
  local_20c = 0;
  local_100 = local_204;
  iVar2 = FUN_004d4c80(0,0,&local_208,&local_104,&local_210);
  if (iVar2 == -1) {
    if (*(int *)(param_1 + 0xc) != 3) {
      *(undefined4 *)(param_1 + 0xc) = 3;
      FUN_00846e78();
      piVar1 = *(int **)(param_1 + 0x380);
      *(undefined4 *)(param_1 + 0x380) = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(param_1 + 900);
      }
      (**(code **)(*DAT_00a63f48 + 0x78))(*(undefined2 *)(param_1 + 0x248));
    }
    return 0x8050003b;
  }
  if (0 < iVar2) {
    iVar2 = FUN_008f1b9d(*(undefined4 *)(param_1 + 0x370),&local_104);
    if (iVar2 != 0) {
      FUN_008f1b9d(*(undefined4 *)(param_1 + 0x370),&local_208);
      if (*(int *)(param_1 + 0xc) != 3) {
        *(undefined4 *)(param_1 + 0xc) = 3;
        FUN_00846e78();
        piVar1 = *(int **)(param_1 + 0x380);
        *(undefined4 *)(param_1 + 0x380) = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(param_1 + 900);
        }
        (**(code **)(*DAT_00a63f48 + 0x78))(*(undefined2 *)(param_1 + 0x248));
      }
      return 0x8050003b;
    }
    iVar2 = FUN_008f1b9d(*(undefined4 *)(param_1 + 0x370),&local_208);
    if (iVar2 != 0) {
      DVar3 = GetTickCount();
      *(DWORD *)(param_1 + 0x36c) = DVar3;
      return 0;
    }
  }
  return 2;
}

