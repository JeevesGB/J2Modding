// FUN_008d4bba at 008d4bba

uint __fastcall FUN_008d4bba(uint param_1)

{
  int *piVar1;
  uint uVar2;
  DWORD DVar3;
  int iVar4;
  undefined4 uVar5;
  uint local_8;
  
  iVar4 = *(int *)(param_1 + 0x40);
  piVar1 = *(int **)(param_1 + 0xbc);
  local_8 = param_1;
  if (iVar4 == 0) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
    (**(code **)(*piVar1 + 0xc))(*(undefined4 *)(param_1 + 0x78));
    iVar4 = **(int **)(param_1 + 4);
    uVar5 = (**(code **)(*piVar1 + 0x1c))(param_1 + 0x84);
    uVar5 = (**(code **)(*piVar1 + 0x18))(uVar5);
    uVar2 = (**(code **)(iVar4 + 0x18))(uVar5);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    (**(code **)(*piVar1 + 0x24))(1);
    *(undefined4 *)(param_1 + 0x40) = 1;
    return 2;
  }
  if (iVar4 != 1) {
    if (iVar4 != 2) {
      return 0x8000ffff;
    }
    uVar2 = FUN_008d4707(*(undefined4 *)(param_1 + 0x7c));
    if (uVar2 <= *(uint *)(param_1 + 0x80)) {
      return 0;
    }
    return 0x8015820a;
  }
  uVar2 = Ordinal_1083(param_1 + 0x84,&local_8,0);
  if (uVar2 != 0) {
    if (uVar2 == 0x3e4) {
      return 0;
    }
    if (local_8 != 0) {
      return local_8 | 0x801c0000;
    }
    if ((int)uVar2 < 1) {
      return uVar2;
    }
    return uVar2 & 0xffff | 0x80070000;
  }
  DVar3 = GetTickCount();
  *(DWORD *)(param_1 + 0x7c) = DVar3;
  (**(code **)(*piVar1 + 0x20))();
  iVar4 = FUN_008e75e7();
  if (iVar4 == 100) {
    uVar5 = 25000;
    goto LAB_008d4c65;
  }
  if (iVar4 == 0x65) {
LAB_008d4c59:
    uVar5 = 60000;
  }
  else {
    if (iVar4 != 0x66) {
      if (iVar4 == 0x67) goto LAB_008d4c59;
      if ((iVar4 < 0x68) || (0x69 < iVar4)) {
        uVar5 = 0xffffffff;
        goto LAB_008d4c65;
      }
    }
    uVar5 = 120000;
  }
LAB_008d4c65:
  *(undefined4 *)(param_1 + 0x80) = uVar5;
  (**(code **)(*piVar1 + 0x24))(2);
  *(undefined4 *)(param_1 + 0x40) = 2;
  return 2;
}

