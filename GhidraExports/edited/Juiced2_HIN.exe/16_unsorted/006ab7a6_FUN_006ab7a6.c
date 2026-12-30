// FUN_006ab7a6 at 006ab7a6

char * __fastcall FUN_006ab7a6(void *param_1)

{
  uint *puVar1;
  bool bVar2;
  short sVar3;
  uint uVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  undefined2 extraout_var_00;
  undefined3 extraout_var;
  uint uVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar9;
  undefined4 extraout_EDX_02;
  undefined8 uVar10;
  char local_18 [16];
  u_long local_8;
  
  *(undefined4 *)((int)param_1 + 4) = 0;
  if (*(int *)((int)param_1 + 0x3c) == 0 && *(int *)((int)param_1 + 0x40) == 0) {
    FUN_006aba5c();
    uVar10 = FUN_006abaad();
    uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
    *(int *)((int)param_1 + 0x34) = (int)uVar10;
    *(int *)((int)param_1 + 0x3c) = (int)uVar10;
    *(undefined4 *)((int)param_1 + 0x38) = uVar9;
    *(undefined4 *)((int)param_1 + 0x40) = uVar9;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x34);
    *(undefined4 *)((int)param_1 + 0x40) = *(undefined4 *)((int)param_1 + 0x38);
    FUN_006aba5c();
    uVar10 = FUN_006abaad();
    *(undefined8 *)((int)param_1 + 0x34) = uVar10;
  }
  if (DAT_00796bd4 != 0) {
    iVar7 = *(int *)((int)param_1 + 0x68);
    if ((-1 < iVar7) && ((0 < iVar7 || (*(uint *)((int)param_1 + 100) != 0)))) {
      uVar8 = *(uint *)((int)param_1 + 0x34) - *(uint *)((int)param_1 + 0x3c);
      puVar1 = (uint *)((int)param_1 + 0x5c);
      uVar4 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      *(int *)((int)param_1 + 0x60) =
           *(int *)((int)param_1 + 0x60) +
           ((*(int *)((int)param_1 + 0x38) - *(int *)((int)param_1 + 0x40)) -
           (uint)(*(uint *)((int)param_1 + 0x34) < *(uint *)((int)param_1 + 0x3c))) +
           (uint)CARRY4(uVar4,uVar8);
      if ((iVar7 <= *(int *)((int)param_1 + 0x60)) &&
         (((iVar7 < *(int *)((int)param_1 + 0x60) ||
           (*(uint *)((int)param_1 + 100) < *(uint *)((int)param_1 + 0x5c))) &&
          (*(int *)((int)param_1 + 0x70) == 0)))) {
        FUN_006ab309(param_1);
      }
    }
  }
  if ((DAT_00796c78 != (undefined4 *)0x0) && (DAT_00765078 == 0)) {
    (**(code **)*DAT_00796c78)(1);
    DAT_00796c78 = (undefined4 *)0x0;
  }
  if ((*(int *)((int)param_1 + 0x6c) == 0) ||
     (uVar4 = FUN_006aa251(*(int *)((int)param_1 + 0x6c)), uVar9 = extraout_EDX, uVar4 != 0)) {
    pvVar5 = FUN_006aae61(DAT_00796c70);
    *(void **)((int)param_1 + 0x6c) = pvVar5;
    *(undefined4 *)((int)param_1 + 0x80) = 0;
    uVar9 = extraout_EDX_00;
    if (pvVar5 != (void *)0x0) {
      (**(code **)**(undefined4 **)((int)param_1 + 0x74))(pvVar5);
      uVar9 = extraout_EDX_01;
    }
  }
  iVar7 = *(int *)((int)param_1 + 0x84);
  if (iVar7 == 0) {
    pcVar6 = (char *)(*(uint *)((int)param_1 + 0x3c) - *(uint *)((int)param_1 + 0x34));
    puVar1 = (uint *)((int)param_1 + 0x54);
    uVar4 = *puVar1;
    *puVar1 = (uint)(pcVar6 + *puVar1);
    *(int *)((int)param_1 + 0x58) =
         *(int *)((int)param_1 + 0x58) +
         ((*(int *)((int)param_1 + 0x40) - *(int *)((int)param_1 + 0x38)) -
         (uint)(*(uint *)((int)param_1 + 0x3c) < *(uint *)((int)param_1 + 0x34))) +
         (uint)CARRY4(uVar4,(uint)pcVar6);
    if (*(int *)((int)param_1 + 0x6c) == 0) {
      return pcVar6;
    }
    if (0 < *(int *)((int)param_1 + 0x58)) {
      return pcVar6;
    }
    if ((-1 < *(int *)((int)param_1 + 0x58)) && (*(int *)((int)param_1 + 0x54) != 0)) {
      return pcVar6;
    }
    pcVar6 = (char *)FUN_006ab6b4((int)param_1);
    *(undefined4 *)((int)param_1 + 0x4c) = 0;
    *(undefined4 *)((int)param_1 + 0x50) = 0;
    return pcVar6;
  }
  if (iVar7 == 1) {
    uVar8 = *(uint *)((int)param_1 + 0x34) - *(uint *)((int)param_1 + 0x3c);
    puVar1 = (uint *)((int)param_1 + 0x4c);
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + uVar8;
    *(int *)((int)param_1 + 0x50) =
         *(int *)((int)param_1 + 0x50) +
         ((*(int *)((int)param_1 + 0x38) - *(int *)((int)param_1 + 0x40)) -
         (uint)(*(uint *)((int)param_1 + 0x34) < *(uint *)((int)param_1 + 0x3c))) +
         (uint)CARRY4(uVar4,uVar8);
    bVar2 = FUN_006af75e((int)param_1 + 0x88);
    if (CONCAT31(extraout_var,bVar2) == 0) {
      if ((*(int *)((int)param_1 + 0x50) == 0) && (*(uint *)((int)param_1 + 0x4c) < 0x7531)) {
        return (char *)0x0;
      }
      FUN_006ab21c((int)param_1);
      FUN_006b9481(*(ulong *)((int)param_1 + 0x34));
      uVar4 = _rand();
      *(undefined4 *)((int)param_1 + 0x58) = 0;
      *(uint *)((int)param_1 + 0x54) = uVar4 % 30000;
      return (char *)(uVar4 / 30000);
    }
    *(u_long *)((int)param_1 + 0x78) = *(u_long *)((int)param_1 + 0xa0);
    *(undefined2 *)((int)param_1 + 0x7c) = *(undefined2 *)((int)param_1 + 0xa4);
    local_8 = htonl(*(u_long *)((int)param_1 + 0xa0));
    pcVar6 = FUN_006adccb(2,&local_8,local_18,0x10);
LAB_006ab9eb:
    *(undefined4 *)((int)param_1 + 0x84) = 3;
  }
  else {
    if (iVar7 != 2) {
      if (iVar7 == 3) {
        if (*(int *)((int)param_1 + 0x6c) == 0) {
          return (char *)0x0;
        }
        *(undefined4 *)((int)param_1 + 0x44) = 0;
        *(undefined4 *)((int)param_1 + 0x48) = 0;
        (**(code **)(**(int **)((int)param_1 + 0x74) + 4))();
        FUN_006ab48a((int)param_1,extraout_EDX_02);
        FUN_006ab52c(param_1,*(int *)(*(int *)((int)param_1 + 0x6c) + 0x1c),
                     *(int *)(*(int *)((int)param_1 + 0x6c) + 0x24));
        pcVar6 = *(char **)(*(int *)((int)param_1 + 0x6c) + 0x14);
        if (pcVar6 == &DAT_00000054) {
          return pcVar6;
        }
        if (pcVar6 == (char *)0x11) {
          return (char *)0x11;
        }
        *(undefined4 *)((int)param_1 + 0x5c) = 0;
        *(undefined4 *)((int)param_1 + 0x60) = 0;
        return pcVar6;
      }
      if ((char *)(iVar7 + -4) != (char *)0x0) {
        return (char *)(iVar7 + -4);
      }
      if (*(int *)((int)param_1 + 0x6c) == 0) {
        return (char *)0x0;
      }
      *(undefined4 *)((int)param_1 + 0x44) = 0;
      *(undefined4 *)((int)param_1 + 0x48) = 0;
      FUN_006ab48a((int)param_1,uVar9);
      pcVar6 = (char *)FUN_006ab5c5((int)param_1);
      return pcVar6;
    }
    if (*(int *)((int)param_1 + 0x6c) == 0) {
      pcVar6 = (char *)(*(uint *)((int)param_1 + 0x34) - *(uint *)((int)param_1 + 0x3c));
      puVar1 = (uint *)((int)param_1 + 0x44);
      uVar4 = *puVar1;
      *puVar1 = (uint)(pcVar6 + *puVar1);
      *(int *)((int)param_1 + 0x48) =
           *(int *)((int)param_1 + 0x48) +
           ((*(int *)((int)param_1 + 0x38) - *(int *)((int)param_1 + 0x40)) -
           (uint)(*(uint *)((int)param_1 + 0x34) < *(uint *)((int)param_1 + 0x3c))) +
           (uint)CARRY4(uVar4,(uint)pcVar6);
      if ((*(int *)((int)param_1 + 0x48) == 0) && (*(uint *)((int)param_1 + 0x44) < 0x1d4c1)) {
        return pcVar6;
      }
    }
    else {
      uVar4 = FUN_006aa237(*(int *)((int)param_1 + 0x6c));
      iVar7 = FUN_006ab155(uVar4);
      if (iVar7 == -1) {
        return (char *)0xffffffff;
      }
      uVar4 = FUN_006aa237(*(int *)((int)param_1 + 0x6c));
      iVar7 = FUN_006ab155(uVar4);
      if (*(int *)((int)param_1 + 0x78) == iVar7) {
        uVar4 = FUN_006aa237(*(int *)((int)param_1 + 0x6c));
        sVar3 = FUN_006ab19d(uVar4);
        pcVar6 = (char *)CONCAT22(extraout_var_00,sVar3);
        if (*(short *)((int)param_1 + 0x7c) == sVar3) goto LAB_006ab9eb;
      }
    }
    pcVar6 = (char *)FUN_006ab21c((int)param_1);
  }
  return pcVar6;
}

