// FUN_00500540 at 00500540

undefined4 __thiscall FUN_00500540(LPCRITICAL_SECTION param_1,uint param_2,uint param_3,int param_4)

{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (param_4 != 1) {
    EnterCriticalSection(param_1);
    piVar4 = (int *)FUN_00543191(0x10);
    uVar5 = 0;
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      *piVar4 = 0;
    }
    if (piVar4 == (int *)0x0) {
      uVar5 = 0x8007000e;
    }
    else {
      piVar4[2] = param_2;
      piVar4[3] = param_3;
      puVar2 = param_1[2].OwningThread;
      *piVar4 = (int)&param_1[2].RecursionCount;
      piVar4[1] = (int)puVar2;
      *puVar2 = piVar4;
      param_1[2].OwningThread = piVar4;
    }
    LeaveCriticalSection(param_1);
    return uVar5;
  }
  EnterCriticalSection(param_1);
  p_Var1 = (PRTL_CRITICAL_SECTION_DEBUG)(param_1 + 1);
  puVar3 = (uint *)(-(uint)(*(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var1->Type != p_Var1) &
                   (uint)*(PRTL_CRITICAL_SECTION_DEBUG *)&p_Var1->Type);
  if (puVar3 == (uint *)0x0) {
LAB_00500584:
    puVar3 = (uint *)FUN_00543191(0x10);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = 0;
    }
    if (puVar3 == (uint *)0x0) {
      uVar5 = 0x8007000e;
      goto LAB_005005be;
    }
    puVar3[2] = param_2;
    puVar3[3] = param_3;
    puVar2 = (undefined4 *)param_1[1].LockCount;
    *puVar3 = (uint)p_Var1;
    puVar3[1] = (uint)puVar2;
    *puVar2 = puVar3;
    param_1[1].LockCount = (LONG)puVar3;
  }
  else {
    do {
      if (puVar3[2] == param_2) break;
      puVar3 = (uint *)((uint)*puVar3 & -(uint)((PRTL_CRITICAL_SECTION_DEBUG)*puVar3 != p_Var1));
    } while (puVar3 != (uint *)0x0);
    if (puVar3 == (uint *)0x0) goto LAB_00500584;
  }
  uVar5 = 0;
LAB_005005be:
  LeaveCriticalSection(param_1);
  return uVar5;
}

