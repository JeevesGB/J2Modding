// FUN_004e9a1b at 004e9a1b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e9a1b(int param_1,void *param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  void *extraout_ECX;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int local_3c [4];
  int local_2c [4];
  int local_1c [4];
  int local_c;
  int local_8;
  
  local_8 = **(int **)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
  iVar5 = 0;
  uVar4 = 0;
  DAT_007aa338 = 1;
  local_c = 1;
  if (((in_EAX == 0x1c) || (in_EAX == 0x11)) || (in_EAX == 0x10)) {
    local_c = 0;
  }
  if (((void *)(int)(short)(&DAT_007aa2c0)[in_EAX] == param_2) ||
     (((param_2 == (void *)0x0 && ((*(byte *)((in_EAX + 0xc) * 0x14 + local_8) & 2) == 0)) &&
      (local_c != 0)))) {
    if (in_EAX == 0x1c) {
      _DAT_007aa24c = 0;
      _DAT_007aa250 = 0;
    }
    else {
      (&DAT_007aa08c)[in_EAX * 4] = 0xffffffff;
      (&DAT_007aa090)[in_EAX * 4] = 0xffffffff;
    }
    (&DAT_007aa094)[in_EAX * 4] = 0;
    return 1;
  }
  pvVar3 = param_2;
  if (in_EAX == 0x10) {
    if ((int)param_2 < 0) goto LAB_004e9b36;
    iVar5 = *(int *)(DAT_007a08e8 + 0x84);
  }
  else if (in_EAX == 0x11) {
    if ((int)param_2 < 0) goto LAB_004e9b36;
    iVar5 = *(int *)(DAT_007a08e8 + 0x84);
  }
  else {
    if (in_EAX == 0x12) {
      uVar4 = 0xffffffff;
      iVar5 = 500;
      goto LAB_004e9b36;
    }
    if (in_EAX != 0x14) {
      if (in_EAX == 0x1c) {
        puVar1 = (undefined4 *)((int)param_2 * 0x10c + 0x34c + local_8);
        uVar4 = *puVar1;
        iVar5 = puVar1[2];
      }
      else if (in_EAX == 0x1d) {
        uVar4 = 0xffffffff;
        iVar5 = 0x5dc;
      }
      else if (in_EAX == 0x1e) {
        uVar4 = 0xffffffff;
        iVar5 = 0x2134;
      }
      else {
        uVar4 = FUN_00462d1a(param_2,local_8);
        iVar5 = FUN_00462bfc(extraout_ECX);
      }
      goto LAB_004e9b36;
    }
    if ((int)param_2 < 1) goto LAB_004e9b36;
    iVar5 = *(int *)(DAT_007a08e8 + 0x84);
    pvVar3 = (void *)((int)param_2 + -1);
  }
  iVar5 = FUN_004683e0(pvVar3,iVar5);
  uVar4 = *(undefined4 *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 0xc);
LAB_004e9b36:
  if (param_1 != 0) {
    iVar2 = FUN_00516b31(-1);
    local_c = *(int *)(iVar2 + 0x14);
    iVar2 = FUN_004e9c7c(in_EAX);
    if (local_c - iVar2 < iVar5) {
      FUN_005520a0(0,0);
      FUN_0040c3eb(local_3c);
      FUN_0040c3eb(local_2c);
      FUN_0040c436(local_1c);
      FUN_005513a0(2,local_1c,local_2c,local_3c,0,0);
      if (local_1c[0] != 0) {
        FUN_0056e3b0(local_1c[0]);
      }
      if (local_2c[0] != 0) {
        FUN_0056e3b0(local_2c[0]);
      }
      if (local_3c[0] != 0) {
        FUN_0056e3b0(local_3c[0]);
      }
      return 0;
    }
  }
  (&DAT_007aa090)[in_EAX * 4] = iVar5;
  (&DAT_007aa094)[in_EAX * 4] = uVar4;
  (&DAT_007aa08c)[in_EAX * 4] = param_2;
  DAT_007aa330 = 1;
  DAT_007aa2bc = 2;
  return 1;
}

