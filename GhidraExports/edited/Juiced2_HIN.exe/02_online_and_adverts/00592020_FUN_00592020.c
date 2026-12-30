// FUN_00592020 at 00592020

bool __fastcall FUN_00592020(int param_1)

{
  int *piVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  
  if (*(int *)(in_EAX + 4) != 0 || *(int *)(in_EAX + 8) != 0) {
    if (*(int *)(in_EAX + 0x44) == -1) {
      bVar2 = FUN_00591a50();
      return bVar2;
    }
    piVar1 = *(int **)(*(int *)(param_1 + 0x14) + 8);
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x38))
                        (piVar1,*(undefined4 *)(*(int *)(in_EAX + 0x44) * 0x50 + DAT_007adba4));
      return iVar3 != 0;
    }
  }
  return false;
}

