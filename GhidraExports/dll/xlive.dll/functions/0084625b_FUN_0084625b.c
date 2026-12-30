// FUN_0084625b at 0084625b

uint __thiscall FUN_0084625b(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3482;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if (param_2 != *(int *)(param_1 + 0x38)) {
    uVar2 = FUN_0085b6aa(param_2,param_3);
    ExceptionList = local_c;
    return uVar2 & (-1 < (int)uVar2) - 1;
  }
  if (param_1 == -4) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 8);
  }
  EnterCriticalSection(lpCriticalSection);
  local_4 = 0;
  if (*(int *)(param_1 + 0x34) == 0) {
    local_4 = 0xffffffff;
    FUN_00845b6b();
    piVar3 = (int *)FUN_00862cee(0x18);
    if (piVar3 == (int *)0x0) {
      ExceptionList = local_c;
      return 0x8007000e;
    }
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    *piVar3 = (int)OwnedBuffer::vftable;
    piVar3[5] = 0;
    piVar3[5] = param_1;
    uVar2 = FUN_0085b5d2(param_2);
    if ((int)uVar2 < 0) {
      (**(code **)(*piVar3 + 8))(1);
      ExceptionList = local_c;
      return uVar2;
    }
    piVar3[1] = param_2;
    FUN_00840b75(piVar3);
  }
  else {
    piVar3 = (int *)FUN_0084602e();
    puVar1 = (undefined4 *)*piVar3;
    if ((*(int *)(param_1 + 0x34) != 0) &&
       (iVar4 = *(int *)(param_1 + 0x34) + -1, *(int *)(param_1 + 0x34) = iVar4, iVar4 == 0)) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    piVar3 = *(int **)(param_3 + 4);
    *(undefined4 **)(param_3 + 4) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(param_3 + 8);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))(param_3 + 8);
    }
    FUN_00845b6b();
  }
  ExceptionList = local_c;
  return 0;
}

