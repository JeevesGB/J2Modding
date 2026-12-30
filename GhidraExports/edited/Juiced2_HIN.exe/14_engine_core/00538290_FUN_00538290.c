// FUN_00538290 at 00538290

undefined4 __thiscall FUN_00538290(void *this,int *param_1,uint param_2,int *param_3)

{
  char cVar1;
  code *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  LONG LVar11;
  int *piVar12;
  int *piVar13;
  int *local_128;
  uint uStack_124;
  uint *puStack_120;
  int local_11c;
  int *local_118;
  uint *local_114;
  undefined1 auStack_110 [7];
  undefined4 uStack_109;
  undefined1 local_104 [256];
  
  pcVar4 = (char *)((int)this + 0x2c);
  local_114 = (uint *)0x0;
  iVar9 = 1 - (int)pcVar4;
  do {
    cVar1 = *pcVar4;
    pcVar4[(int)&uStack_109 + iVar9] = cVar1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  puVar3 = &uStack_109;
  do {
    puVar5 = puVar3;
    puVar3 = (undefined4 *)((int)puVar5 + 1);
  } while (*(char *)((int)puVar5 + 1) != '\0');
  *(undefined4 *)((int)puVar5 + 1) = 0x7461642e;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  local_11c = *(int *)(*(int *)((int)this + 0x8c) + 8);
  local_118 = (int *)0x0;
  if (((int *)*param_1 != (int *)0x0) && (*(int *)((int)this + 0x28) == 0)) {
    piVar6 = (int *)(**(code **)(*(int *)*param_1 + 8))(&local_128,(int)&uStack_109 + 1,0);
    piVar13 = (int *)*piVar6;
    if (piVar13 != *(int **)((int)this + 0x28)) {
      if (piVar13 != (int *)0x0) {
        InterlockedIncrement((LONG *)(*(int *)(*piVar13 + 4) + 4 + (int)piVar13));
      }
      piVar13 = *(int **)((int)this + 0x28);
      *(int *)((int)this + 0x28) = *piVar6;
      if (piVar13 != (int *)0x0) {
        piVar13 = (int *)(*(int *)(*piVar13 + 4) + (int)piVar13);
        uVar7 = InterlockedDecrement(piVar13 + 1);
        if ((uVar7 & 0x3fff) == 0) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar13 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (local_128 != (int *)0x0) {
      piVar13 = (int *)(*(int *)(*local_128 + 4) + (int)local_128);
      uVar7 = InterlockedDecrement(piVar13 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar13 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar13 = *(int **)((int)this + 0x28);
    if (piVar13 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar13 + 4) + 4 + (int)piVar13));
      local_118 = *(int **)((int)this + 0x28);
      if (local_118 != (int *)0x0) {
        piVar13 = (int *)local_118[1];
        local_118[3] = local_118[3] + 1;
        local_128 = (int *)*piVar13;
        puVar8 = (uint *)(piVar13 + 1);
        local_114 = puVar8;
        if (0 < (int)local_128) {
          piVar6 = piVar13 + 0x24;
          piVar12 = local_128;
          do {
            *piVar6 = piVar6[-1] + (int)piVar13;
            piVar6 = piVar6 + 0x2d;
            piVar12 = (int *)((int)piVar12 + -1);
          } while (piVar12 != (int *)0x0);
        }
        goto LAB_00538418;
      }
    }
  }
  local_128 = *(int **)((int)this + 0x1c);
  puVar8 = FUN_00537fb0(param_1);
LAB_00538418:
  uVar7 = 0;
  uStack_124 = param_2;
  puStack_120 = puVar8;
  if (param_3 != (int *)0x0) {
    iVar9 = (**(code **)(*param_3 + 0x10))(auStack_110);
    uVar7 = *(uint *)(iVar9 + 4);
    uStack_124 = uVar7 + 1;
  }
  if (uVar7 < uStack_124) {
    do {
      uVar10 = (**(code **)(**(int **)(*(int *)((int)this + 8) + uVar7 * 4) + 0xc0))();
      switch(uVar10) {
      case 0:
        FUN_0053f4a0(*(int **)(*(int *)((int)this + 8) + uVar7 * 4));
        break;
      case 1:
        FUN_0053f640((int)puVar8);
        break;
      case 2:
        FUN_0053f640((int)puVar8);
        break;
      case 3:
        FUN_0053f7d0();
        puVar8 = puStack_120;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uStack_124);
  }
  if ((local_114 == (uint *)0x0) && (puVar8 != (uint *)0x0)) {
    FUN_00538240((int)puVar8);
  }
  if (param_3 == (int *)0x0) {
    iVar9 = (int)local_128 + local_11c;
  }
  else {
    iVar9 = local_11c + 1;
  }
  *(int *)(*(int *)((int)this + 0x8c) + 8) = iVar9;
  piVar13 = (int *)(*(int *)((int)this + 0x28) + 0xc);
  *piVar13 = *piVar13 + -1;
  piVar13 = *(int **)((int)this + 0x28);
  if (piVar13 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x28) = 0;
    piVar13 = (int *)(*(int *)(*piVar13 + 4) + (int)piVar13);
    puVar8 = (uint *)(piVar13 + 1);
    uVar7 = InterlockedDecrement((LONG *)puVar8);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar13 + 0xc))();
      }
      LVar11 = InterlockedExchangeAdd((LONG *)puVar8,-0x4000);
      if ((LVar11 - 0x4000U & 0x7ffffff) == 0) {
        uVar7 = *puVar8;
        pcVar2 = *(code **)(*piVar13 + 8);
        *puVar8 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar7 >> 0x1f) & 1);
      }
    }
  }
  if (local_118 != (int *)0x0) {
    piVar13 = (int *)(*(int *)(*local_118 + 4) + (int)local_118);
    puVar8 = (uint *)(piVar13 + 1);
    uVar7 = InterlockedDecrement((LONG *)puVar8);
    if ((uVar7 & 0x3fff) == 0) {
      if (0x4000 < (uVar7 & 0x7ffc000)) {
        (**(code **)(*piVar13 + 0xc))();
      }
      LVar11 = InterlockedExchangeAdd((LONG *)puVar8,-0x4000);
      if ((LVar11 - 0x4000U & 0x7ffffff) == 0) {
        uVar7 = *puVar8;
        pcVar2 = *(code **)(*piVar13 + 8);
        *puVar8 = 0xd0d0d0d0;
        (*pcVar2)(~(uVar7 >> 0x1f) & 1);
      }
    }
  }
  return 1;
}

