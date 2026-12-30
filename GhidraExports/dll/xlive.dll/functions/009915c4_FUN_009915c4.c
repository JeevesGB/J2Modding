// FUN_009915c4 at 009915c4

int __thiscall FUN_009915c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar8;
  undefined4 uVar9;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  int *piVar7;
  
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  piVar8 = (int *)(param_1 + 0x84);
  piVar2 = (int *)*piVar8;
  piVar7 = (int *)-(uint)(piVar2 != piVar8);
  while (puVar6 = (undefined4 *)((uint)piVar7 & (uint)piVar2), puVar6 != (undefined4 *)0x0) {
    if ((puVar6[8] != 0) && (((char)param_4 != '\0' || (puVar6[6] != 0xfe)))) {
      FUN_0099cd23(&local_1c,param_3,param_4);
    }
    piVar7 = (int *)*puVar6;
    piVar2 = (int *)-(uint)(piVar7 != piVar8);
  }
  if ((char)param_2 != '\0') {
    FUN_00990e1f(&local_1c);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(local_c + 0x8c));
  sVar1 = FUN_0099ff2e();
  if (sVar1 != 0) {
    if ((char)param_4 == '\0') {
      uVar3 = FUN_005453ee(1);
      uVar5 = local_1c;
      uVar9 = 0;
      local_8 = local_14;
      uVar4 = FUN_00980eed(local_14,local_1c);
      uVar5 = FUN_0097dc81(local_8,uVar5,uVar4,uVar9);
      local_8 = FUN_00992ab2(0,uVar5);
      FUN_005453ee(uVar3);
    }
    else {
      local_8 = FUN_00990bd8(&local_1c);
    }
    if (local_8 < 0) goto LAB_009916c7;
  }
  FUN_00991357(param_2,param_3,param_4);
LAB_009916c7:
  FUN_009a0076();
  return local_8;
}

