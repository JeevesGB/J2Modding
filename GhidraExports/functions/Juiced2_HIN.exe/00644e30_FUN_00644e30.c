// FUN_00644e30 at 00644e30

undefined4 __thiscall FUN_00644e30(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  HANDLE hFindFile;
  int iVar3;
  DWORD DVar4;
  BOOL BVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *local_17c;
  undefined1 *local_178;
  undefined4 local_174;
  undefined1 *local_16c;
  undefined1 *local_168;
  undefined4 local_164;
  int *local_15c;
  LPCSTR apCStack_158 [4];
  _WIN32_FIND_DATAA _Stack_148;
  
  switch(*(undefined4 *)((int)this + 8)) {
  case 0:
    *(undefined4 *)((int)this + 0xc) = 0;
    if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined4 *)(param_2 + 0xc) = 1;
      return 3;
    }
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    return 3;
  case 1:
    local_168 = (undefined1 *)0x0;
    local_16c = (undefined1 *)0x0;
    local_164 = 0;
    FUN_0040ca01();
    if (local_168 != (undefined1 *)0x0) {
      *local_168 = 0;
    }
    local_178 = (undefined1 *)0x0;
    local_17c = (undefined1 *)0x0;
    local_174 = 0;
    local_168 = local_168 + 1;
    FUN_0040ca01();
    puVar7 = local_178 + 1;
    if (local_178 != (undefined1 *)0x0) {
      *local_178 = 0;
    }
    local_178 = puVar7;
    if (*(int *)(param_2 + 0x18) == 0) {
      (**(code **)(**(int **)(param_2 + 0x1c) + 0x34))(&local_16c);
    }
    else if (*(int *)(param_2 + 0x18) == 1) {
      (**(code **)(**(int **)(param_2 + 0x1c) + 0x34))(&local_16c);
    }
    else {
      FUN_0042a3f5(&local_16c,*(char **)(DAT_007a0ba4 + 8));
    }
    FUN_0040c974(*(char **)(*(int *)(*(int *)((int)this + 4) + 0x18) + 4));
    FUN_004df9c3(apCStack_158,(char *)(-(uint)(local_168 != local_16c) & (uint)local_16c));
    hFindFile = FindFirstFileA(apCStack_158[0],&_Stack_148);
    if (hFindFile == (HANDLE)0xffffffff) {
LAB_00644f85:
      *(undefined4 *)((int)this + 8) = 3;
    }
    else {
      FindClose(hFindFile);
      *(undefined4 *)((int)this + 8) = 2;
      if (*(int *)(param_2 + 0x18) == 2) goto LAB_00644f85;
    }
    if (apCStack_158[0] != (LPCSTR)0x0) {
      FUN_0056e3b0((int)apCStack_158[0]);
    }
LAB_00645091:
    puVar7 = local_16c;
    if (local_17c != (undefined1 *)0x0) {
      FUN_0056e3b0((int)local_17c);
      puVar7 = local_16c;
    }
    break;
  case 2:
    if (*(int *)(param_1 + 4) != 0) {
      if (*(int *)(param_1 + 4) == 1) {
        *(undefined4 *)((int)this + 8) = 3;
        return 3;
      }
      *(undefined4 *)(param_1 + 0x38) = 1;
      *(undefined4 *)(param_1 + 0x84) = 1;
      return 3;
    }
LAB_00645256:
    *(undefined4 *)((int)this + 8) = 6;
    return 3;
  case 3:
    if (*(int *)(*(int *)(param_2 + 0x1c) + 0x14) == 0) {
      FUN_00649f00(*(int *)(param_2 + 0x1c));
    }
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 8) = 4;
    return 3;
  case 4:
    *(undefined4 *)(param_1 + 0x40) = 1;
    *(int *)((int)this + 0x14) = *(int *)(param_2 + 0x1c) + 8;
    iVar3 = *(int *)(param_2 + 0x18);
    if (iVar3 == 0) {
      FUN_0040c3c2(&local_16c);
      (**(code **)(**(int **)(param_2 + 0x1c) + 0x24))(&local_16c);
      FUN_0042a3e0();
      (**(code **)(**(int **)(param_2 + 0x1c) + 0x34))(&stack0xfffffe80);
      iVar3 = FUN_00649160(*(int *)(*(int *)((int)this + 4) + 0x18));
      if (iVar3 == 0) {
        *(undefined4 *)((int)this + 8) = 6;
      }
      else {
        piVar2 = (int *)(*(int *)(param_2 + 0x1c) + 8);
        *(int **)((int)this + 0x14) = piVar2;
        uVar1 = *(undefined4 *)(*piVar2 + 8);
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
        *(undefined4 *)((int)this + 0x18) = uVar1;
      }
      goto LAB_00645091;
    }
    if (iVar3 == 1) {
      FUN_0042a3e0();
      (**(code **)(**(int **)(param_2 + 0x1c) + 0x34))(&local_17c);
      iVar3 = FUN_00649160(*(int *)(*(int *)((int)this + 4) + 0x18));
      puVar7 = local_17c;
      if (iVar3 == 0) {
        *(undefined4 *)((int)this + 8) = 6;
      }
      else {
        piVar2 = (int *)(*(int *)(param_2 + 0x1c) + 8);
        *(int **)((int)this + 0x14) = piVar2;
        uVar1 = *(undefined4 *)(*piVar2 + 8);
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
        *(undefined4 *)((int)this + 0x18) = uVar1;
      }
    }
    else {
      if (iVar3 != 2) {
        return 3;
      }
      FUN_0040c570(*(char **)(DAT_007a0ba4 + 8));
      iVar3 = FUN_00649160(*(int *)(*(int *)((int)this + 4) + 0x18));
      puVar7 = local_17c;
      if (iVar3 == 0) {
        *(undefined4 *)((int)this + 8) = 6;
      }
      else {
        piVar2 = (int *)(*(int *)(param_2 + 0x1c) + 8);
        *(int **)((int)this + 0x14) = piVar2;
        uVar1 = *(undefined4 *)(*piVar2 + 8);
        *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
        *(undefined4 *)((int)this + 0x18) = uVar1;
      }
    }
    break;
  case 5:
    if (*(uint *)(*(int *)((int)this + 0x14) + 4) <= *(uint *)((int)this + 0x10)) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)((int)this + 0xc) = 1;
      goto LAB_00645256;
    }
    local_15c = (int *)((int)this + 0x18);
    FUN_0040c924(&local_17c);
    piVar2 = *(int **)(*(int *)((int)this + 0x18) + 0x20);
    if (piVar2 != (int *)0x0) {
      InterlockedIncrement(piVar2 + 1);
    }
    DVar4 = (**(code **)(*piVar2 + 0x38))();
    BVar5 = FUN_00649260(&local_17c,(LPCVOID)piVar2[3],DVar4);
    puVar7 = local_17c;
    if (BVar5 == 0) {
      FUN_004320d2();
      *(undefined4 *)((int)this + 8) = 6;
    }
    else {
      FUN_004320d2();
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
      FUN_00645c10();
      puVar7 = local_17c;
    }
    uVar6 = InterlockedDecrement(piVar2 + 1);
    if ((uVar6 & 0x3fff) == 0) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    if (puVar7 == (undefined1 *)0x0) {
      return 3;
    }
    goto LAB_006450a8;
  case 6:
    if (*(int *)(param_2 + 0x1c) != 0) {
      FUN_0056f0d0();
      *(undefined4 *)(param_2 + 0x1c) = 0;
    }
    if (*(int *)((int)this + 0xc) != 0) {
      *(undefined4 *)(param_1 + 0x4c) = 1;
      *(undefined4 *)(param_1 + 0x7c) = 1;
      if (*(int *)(param_1 + 8) == 0) {
        return 3;
      }
    }
    *(undefined4 *)((int)this + 8) = 0;
    return 0;
  default:
    goto switchD_00644e51_default;
  }
  if (puVar7 != (undefined1 *)0x0) {
LAB_006450a8:
    FUN_0056e3b0((int)puVar7);
  }
switchD_00644e51_default:
  return 3;
}

