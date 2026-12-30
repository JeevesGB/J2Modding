// FUN_0084792e at 0084792e

DWORD __thiscall
FUN_0084792e(int param_1,undefined4 param_2,int param_3,int param_4,DWORD param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  
  if (param_3 != param_4) {
    FUN_00845894();
    if (param_6 == 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
      if (*(int *)(iVar1 + 0xc) != 3) {
        *(undefined4 *)(iVar1 + 0xc) = 3;
        FUN_00846e78();
        piVar2 = *(int **)(iVar1 + 0x380);
        *(undefined4 *)(iVar1 + 0x380) = 0;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))(iVar1 + 900);
        }
        (**(code **)(*DAT_00a63f48 + 0x78))(*(undefined2 *)(iVar1 + 0x248));
      }
      return 0x80500005;
    }
    return 0;
  }
  DVar3 = GetLastError();
  if (DVar3 != param_5) {
    FUN_00845894();
    iVar1 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0xc) != 3) {
      *(undefined4 *)(iVar1 + 0xc) = 3;
      FUN_00846e78();
      piVar2 = *(int **)(iVar1 + 0x380);
      *(undefined4 *)(iVar1 + 0x380) = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))(iVar1 + 900);
      }
      (**(code **)(*DAT_00a63f48 + 0x78))(*(undefined2 *)(iVar1 + 0x248));
    }
    if (0 < (int)DVar3) {
      DVar3 = DVar3 & 0xffff | 0x80070000;
    }
    return DVar3;
  }
  return 2;
}

