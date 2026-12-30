// FUN_00918f08 at 00918f08

int __thiscall FUN_00918f08(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_c;
  int local_8;
  
  iVar2 = param_2;
  local_8 = 0;
  if (((*(int *)(param_2 + 0x2c) == 0) ||
      (local_8 = FUN_00912ea8(*(int *)(param_2 + 0x2c)), -1 < local_8)) &&
     (((*(uint *)(param_2 + 4) & 4) != 0 ||
      (((*(uint *)(param_2 + 4) & 0x10) == 0 || (local_8 = FUN_00918ec3(), -1 < local_8)))))) {
    piVar6 = (int *)(param_2 + 0x8c);
    local_c = 0;
    *(undefined4 *)(param_2 + 0xa4) = 0;
    param_2 = 0;
    if (0 < *piVar6) {
      piVar6 = *(int **)(iVar2 + 0xa0);
      do {
        if (*piVar6 == 0) {
          *(int *)(iVar2 + 0xa4) = *(int *)(iVar2 + 0xa4) + 1;
        }
        else {
          iVar3 = FUN_00910ab0(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28));
          local_c = local_c + iVar3;
        }
        param_2 = param_2 + 1;
        piVar6 = piVar6 + 2;
      } while (param_2 < *(int *)(iVar2 + 0x8c));
    }
    iVar3 = *(int *)(iVar2 + 0xc);
    *(int *)(iVar2 + 0xa8) = (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x28)) - local_c;
    while ((iVar3 != 0 &&
           (((puVar1 = *(undefined4 **)(iVar3 + 0x28), puVar1 == (undefined4 *)0x0 ||
             (iVar4 = _wcsicmp((wchar_t *)(*(int *)*puVar1 + puVar1[1] * 2),L"tr"), iVar4 != 0)) ||
            (local_8 = FUN_0091997b(iVar3), -1 < local_8))))) {
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    for (iVar3 = *(int *)(iVar2 + 0x84); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x88)) {
      for (iVar4 = *(int *)(iVar3 + 0x8c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x88)) {
        iVar7 = *(int *)(iVar4 + 0xa0);
        if (1 < iVar7) {
          *(int *)(iVar4 + 0x60) = iVar2;
          iVar5 = *(int *)(iVar3 + 0x88);
          while ((iVar7 = iVar7 + -1, iVar5 != 0 && (0 < iVar7))) {
            *(int *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x3c) + *(int *)(iVar5 + 0x3c);
            iVar5 = *(int *)(iVar5 + 0x88);
          }
        }
      }
    }
    if (*(int *)(iVar2 + 0x2c) != 0) {
      FUN_00912f84();
    }
  }
  return local_8;
}

