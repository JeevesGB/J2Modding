// FUN_0096bb27 at 0096bb27

undefined4 __thiscall FUN_0096bb27(int param_1,undefined4 param_2)

{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 local_c;
  
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x200);
  EnterCriticalSection(lpCriticalSection);
  if (*(int *)(param_1 + 0x220) == *(int *)(param_1 + 0x224)) {
    iVar4 = *(int *)(param_1 + 0x21c) + 0x200;
    if (0xfffe < iVar4) {
      LeaveCriticalSection(lpCriticalSection);
      return 0;
    }
    iVar5 = FUN_00936e15(0x1800);
    if (iVar5 == 0) {
      uVar6 = 0;
      goto LAB_0096bb8f;
    }
    uVar2 = *(uint *)(param_1 + 0x21c);
    *(int *)(param_1 + 0x21c) = iVar4;
    piVar1 = (int *)(param_1 + ((int)uVar2 >> 9 & 0x7fU) * 4);
    *piVar1 = iVar5;
    FUN_0096bab6(uVar2);
    *(uint *)((*(uint *)(param_1 + 0x220) & 0x1ff) * 0xc + 4 +
             *(int *)(param_1 + ((int)*(uint *)(param_1 + 0x220) >> 9 & 0x7fU) * 4)) = uVar2;
    *(undefined4 *)((uVar2 & 0x1ff) * 0xc + 8 + *piVar1) = *(undefined4 *)(param_1 + 0x220);
  }
  uVar2 = *(uint *)(param_1 + 0x220);
  iVar4 = (uVar2 & 0x1ff) * 0xc;
  piVar1 = (int *)(param_1 + ((int)uVar2 >> 9 & 0x7fU) * 4);
  uVar3 = *(uint *)(*piVar1 + 4 + iVar4);
  *(uint *)(param_1 + 0x220) = uVar3;
  *(undefined4 *)(*(int *)(param_1 + ((int)uVar3 >> 9 & 0x7fU) * 4) + 8 + (uVar3 & 0x1ff) * 0xc) =
       0xffffffff;
  *(undefined2 *)(*piVar1 + 2 + iVar4) = 1;
  *(undefined4 *)(iVar4 + 4 + *piVar1) = param_2;
  *(int *)(param_1 + 0x218) = *(int *)(param_1 + 0x218) + 1;
  local_c = (undefined2)uVar2;
  uVar6 = CONCAT22(*(undefined2 *)(*piVar1 + iVar4),local_c);
LAB_0096bb8f:
  LeaveCriticalSection(lpCriticalSection);
  return uVar6;
}

