// FUN_005505f7 at 005505f7

void FUN_005505f7(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined **local_4c;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_4c = (undefined **)0x0;
  FUN_0054d534();
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
  piVar1 = (int *)(param_1 + 8);
  if ((int *)*piVar1 != piVar1) {
    piVar2 = (int *)(param_1 + 0x18);
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) || (param_2 == 1)) {
      iVar5 = *piVar1;
      piVar1 = *(int **)(param_1 + 0xc);
      *piVar1 = iVar5;
      *(int **)(iVar5 + 4) = piVar1;
      iVar5 = FUN_0054f60f(param_1 + 0x979c,local_48);
      ppuVar6 = (undefined **)PTR_LOOP_00a62b2c;
      ppuVar4 = local_4c;
      if (iVar5 != 0) {
        for (; ppuVar4 = local_4c, ppuVar6 != &PTR_LOOP_00a62b2c; ppuVar6 = (undefined **)*ppuVar6)
        {
          iVar5 = _stricmp((char *)(ppuVar6 + 0x25d5),local_48);
          ppuVar4 = ppuVar6 + -2;
          if (iVar5 == 0) break;
        }
      }
      local_4c = ppuVar4;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
      if (*(int *)(param_1 + 0x9758) != 0) {
        FUN_0054d61b(*(int *)(param_1 + 0x9758));
      }
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
      DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c));
      if (*(int *)(param_1 + 4) != 0) {
        FUN_005430c2(*(int *)(param_1 + 4));
        *(undefined4 *)(param_1 + 4) = 0;
      }
      Ordinal_5251(uVar3);
      FUN_005430c2(param_1);
      goto LAB_005506e0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00a6fcc0);
LAB_005506e0:
  FUN_0054d546();
  if (local_4c != (undefined **)0x0) {
    FUN_005505f7(local_4c,0);
  }
  FUN_0045228a();
  return;
}

