// FUN_0051830f at 0051830f

void __thiscall FUN_0051830f(void *this,int param_1)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  void *this_00;
  void *this_01;
  int iVar7;
  char *pcVar8;
  int *local_24;
  int local_20 [4];
  undefined1 auStack_10 [4];
  undefined4 local_c;
  
  local_c = 0;
  iVar7 = param_1 + 1;
  if (param_1 == 3) {
    iVar7 = 1;
LAB_0051833d:
    local_20[0] = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  }
  else {
    if (param_1 == 4) {
      iVar7 = 0;
    }
    if (iVar7 != 0) goto LAB_0051833d;
    local_20[0] = 0;
  }
  if (iVar7 < 2) {
LAB_00518388:
    local_20[1] = 0;
  }
  else {
    piVar2 = (int *)FUN_005169e2();
    if ((uint)(piVar2[1] - *piVar2 >> 2) < 2) goto LAB_00518388;
    puVar3 = (undefined4 *)FUN_005169e2();
    local_20[1] = *(int *)*puVar3;
  }
  if (0 < iVar7) {
    piVar2 = (int *)FUN_005169e2();
    if ((1 < (uint)(piVar2[1] - *piVar2 >> 2)) && (local_20[1] == local_20[0])) {
      piVar2 = (int *)FUN_005169e2();
      local_20[1] = *(int *)(*piVar2 + 4);
    }
  }
  if (iVar7 < 3) {
LAB_00518401:
    local_20[2] = 0;
  }
  else {
    piVar2 = (int *)FUN_005169e2();
    if ((uint)(piVar2[1] - *piVar2 >> 2) < 3) goto LAB_00518401;
    puVar3 = (undefined4 *)FUN_005169e2();
    local_20[2] = *(int *)*puVar3;
  }
  if (local_20[2] != 0) {
    if ((local_20[2] == local_20[0]) || (local_20[2] == local_20[1])) {
      piVar2 = (int *)FUN_005169e2();
      local_20[2] = *(int *)(*piVar2 + 4);
    }
    if ((local_20[2] == local_20[0]) || (local_20[2] == local_20[1])) {
      piVar2 = (int *)FUN_005169e2();
      local_20[2] = *(int *)(*piVar2 + 8);
    }
  }
  iVar7 = 0;
  if (local_20[0] != 0) {
    iVar7 = FUN_00466e62(local_20[0]);
  }
  *(int *)((int)this + 0x89c) = iVar7;
  local_24 = (int *)0x1;
  piVar2 = (int *)((int)this + 0x8a0);
  do {
    if (*piVar2 == 0) {
LAB_005184b3:
      if (local_20[(int)local_24] != 0) {
        iVar4 = FUN_00466950(*(int *)(DAT_007a08e8 + 0x88),1,0,1,1,(int *)0x0);
        iVar7 = DAT_007a08e8;
        *piVar2 = iVar4;
        FUN_0045a742(iVar4,*(undefined4 **)(*(int *)(*(int *)(iVar7 + 0x4c) + 8) + 8));
      }
    }
    else {
      pvVar1 = *(void **)(*piVar2 + 0x2a8);
      if (pvVar1 != (void *)local_20[(int)local_24]) {
        FUN_00466ab8(pvVar1);
        *piVar2 = 0;
      }
      if (*piVar2 == 0) goto LAB_005184b3;
    }
    local_24 = (int *)((int)local_24 + 1);
    piVar2 = piVar2 + 1;
  } while ((int)local_24 < 3);
  local_24 = (int *)0x0;
  if (0 < *(int *)((int)this + 0x880)) {
    piVar2 = (int *)((int)this + 0x8a8);
    do {
      puVar5 = (uint *)*piVar2;
      if (puVar5 == (uint *)0x0) {
        puVar5 = FUN_004f43b2(0);
      }
      iVar7 = DAT_007a08e8;
      if (puVar5[5] == 0) {
        *piVar2 = (int)puVar5;
        pvVar1 = *(void **)(*(int *)(iVar7 + 0x4c) + 8);
        FUN_004fefb2(pvVar1,puVar5 + 5,*(undefined4 **)((int)pvVar1 + 8),(int *)puVar5[2],
                     (int *)puVar5[3],0,0);
        FUN_004f1a45((int)puVar5,(undefined1 *)0x70,0,DAT_0078f290);
      }
      else if (*(int *)((int)this + 0x880) < (int)local_24 + 1) {
        FUN_004f22d4((int *)puVar5);
        *piVar2 = 0;
      }
      local_24 = (int *)((int)local_24 + 1);
      piVar2 = piVar2 + 1;
    } while ((int)local_24 < *(int *)((int)this + 0x880));
  }
  local_24 = (int *)0x0;
  piVar2 = (int *)((int)this + 0x8b8);
  while( true ) {
    piVar6 = (int *)FUN_00516b55();
    iVar7 = FUN_00517dd4(piVar6);
    if (iVar7 <= (int)local_24) break;
    piVar6 = (int *)FUN_00516b55();
    piVar6 = FUN_00517e3c(piVar6,(int)local_24);
    iVar4 = DAT_007a08e8;
    iVar7 = piVar6[2];
    if (*(int *)(iVar7 + 0x14) == 0) {
      *piVar2 = iVar7;
      pvVar1 = *(void **)(*(int *)(iVar4 + 0x4c) + 8);
      FUN_004fefb2(pvVar1,(int *)(iVar7 + 0x14),*(undefined4 **)((int)pvVar1 + 8),
                   *(int **)(iVar7 + 8),*(int **)(iVar7 + 0xc),0,0);
      FUN_004f1a45(iVar7,&DAT_00000005,0,DAT_0078f290);
    }
    local_24 = (int *)((int)local_24 + 1);
    piVar2 = piVar2 + 1;
  }
  local_24 = (int *)((int)this + param_1 * 0x1b0 + 0x16c);
  local_20[3] = 8;
  do {
    if (*local_24 != -1) {
      FUN_004250f2(*local_24);
    }
    local_24 = local_24 + 1;
    local_20[3] = local_20[3] + -1;
  } while (local_20[3] != 0);
  piVar2 = (int *)((int)this + param_1 * 0x1b0 + 0x1ac);
  if (*piVar2 != 0) {
    (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 8) + 8) + 0x28))(piVar2);
  }
  *(undefined4 *)((int)this + 0x870) = 0;
  *(int *)((int)this + 0x878) = param_1;
  *(int *)((int)this + 0x88c) = param_1;
  *(undefined4 *)((int)this + 0x884) = 1;
  FUN_00518941((int)this);
  if (param_1 == 0) {
    FUN_004ce7b6(*(int **)(DAT_007a08e8 + 0x4c),0);
    FUN_004152a3(this_01,"CareerHUB1Car",*(int *)((int)this + 0x888),1,0);
    FUN_00415364(0.1);
    goto LAB_0051873e;
  }
  if (param_1 == 1) {
    iVar7 = *(int *)((int)this + 0x888);
    pcVar8 = "CareerHUB2Car";
LAB_005186e2:
    FUN_004152a3(this_00,pcVar8,iVar7,1,0);
    iVar7 = 0;
  }
  else {
    if (param_1 == 2) {
      iVar7 = *(int *)((int)this + 0x888);
      pcVar8 = "CareerHUB3Car";
      goto LAB_005186e2;
    }
    if (param_1 != 3) goto LAB_0051873e;
    FUN_004152a3(this_00,"SelectCar",*(int *)((int)this + 0x888),1,0);
    iVar7 = 4;
  }
  FUN_004ce7b6(*(int **)(DAT_007a08e8 + 0x4c),iVar7);
LAB_0051873e:
  FUN_00415364(0.1);
  *(undefined4 *)((int)this + 0x888) = 0;
  FUN_0042a282((int)auStack_10);
  return;
}

