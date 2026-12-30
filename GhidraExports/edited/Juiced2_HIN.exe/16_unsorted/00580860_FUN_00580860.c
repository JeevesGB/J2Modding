// FUN_00580860 at 00580860

void __thiscall FUN_00580860(void *this,void *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  DWORD DVar4;
  void *extraout_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_3fc [15];
  undefined4 local_3c0;
  undefined4 local_3b8;
  undefined2 local_3b4;
  undefined1 local_398 [920];
  
  iVar5 = *(int *)((int)param_1 + 0x178);
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 0x20) != 3) {
      iVar2 = *(int *)(iVar5 + 0x40);
      *(undefined4 *)(iVar5 + 0x40) = 0;
      if (iVar2 == 0) {
        return;
      }
      FUN_00584a90();
      if (**(int **)((int)param_1 + 8) != 0) {
        Ordinal_56(*(int **)((int)param_1 + 8) + 1);
        **(undefined4 **)((int)param_1 + 8) = 0;
      }
      if (*(int *)((int)param_1 + 0x478) != 0) {
        return;
      }
      *(uint *)((int)param_1 + 0x46c) = (-(uint)(*(int *)((int)param_1 + 0x34) != 0) & 3) + 1;
      return;
    }
    if ((iVar5 != 0) &&
       (uVar3 = FUN_00589f00(iVar5 + 0xe0,(int)param_1 + 0x4e4), this = extraout_ECX,
       (char)uVar3 == '\0')) {
      *(undefined4 *)((int)param_1 + 0x548) = 0;
    }
  }
  if (*(int *)((int)param_1 + 0x548) == 0) {
    FUN_0058b130(this,(int)param_1);
    puVar6 = (undefined4 *)((int)param_1 + 0x40);
    puVar7 = (undefined4 *)((int)param_1 + 0x180);
    for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    if ((*(int *)((int)param_1 + 0x178) != 0) && (*(int *)((int)param_1 + 0x980) == 0)) {
      puVar6 = (undefined4 *)(*(int *)((int)param_1 + 0x178) + 0xe0);
      puVar7 = (undefined4 *)((int)param_1 + 0x4e4);
      for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    FUN_0057f090(*(void **)((int)param_1 + 0x34),*(undefined4 *)((int)param_1 + 0x980));
    FUN_00585d60(param_1,(uint *)((int)param_1 + 0x4e4),(int)local_398,1);
    *(undefined4 *)((int)param_1 + 0x548) = 1;
    DVar4 = GetTickCount();
    *(DWORD *)((int)param_1 + 0x558) = DVar4;
    puVar1 = (uint *)((int)param_1 + 0x558);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 + *(uint *)((int)param_1 + 0x550);
    *(undefined4 *)((int)param_1 + 0x55c) = 0;
    *(int *)((int)param_1 + 0x55c) =
         *(int *)((int)param_1 + 0x55c) + *(int *)((int)param_1 + 0x554) +
         (uint)CARRY4(uVar3,*(uint *)((int)param_1 + 0x550));
  }
  iVar5 = FUN_0057bb80((uint *)((int)param_1 + 0x550));
  if (iVar5 == 0) {
    return;
  }
  FUN_00584a90();
  if (**(int **)((int)param_1 + 8) != 0) {
    Ordinal_56(*(int **)((int)param_1 + 8) + 1);
    **(undefined4 **)((int)param_1 + 8) = 0;
  }
  if (*(int *)((int)param_1 + 0x178) != 0) {
    *(undefined4 *)((int)param_1 + 0x47c) = 1;
    local_3b8 = 0;
    local_3c0 = 0;
    local_3b4 = 0;
    puVar6 = local_3fc;
    puVar7 = (undefined4 *)((int)param_1 + 0x4e4);
    for (iVar5 = 0x14; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    return;
  }
  *(undefined4 *)((int)param_1 + 0x46c) = 1;
  return;
}

