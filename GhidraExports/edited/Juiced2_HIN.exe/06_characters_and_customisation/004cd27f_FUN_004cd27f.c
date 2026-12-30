// FUN_004cd27f at 004cd27f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cd27f(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *extraout_ECX;
  void *this;
  void *extraout_ECX_00;
  int iVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar4 = param_1;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0045d37c(DAT_0078badc);
    param_1 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c) + 0x124);
    if (param_1 != 0) {
      FUN_0056f0c0();
    }
    FUN_00401148(&local_14);
    if (*(int *)(*(int *)(iVar4 + 0x30) + 0x30c) != 0) {
      *(undefined4 *)(*(int *)(*(int *)(iVar4 + 0x30) + 0x30c) + 0x24) = 1;
      iVar2 = *(int *)(*(int *)(iVar4 + 0x30) + 0x30c);
      *(undefined4 *)(iVar2 + 0x28) = local_14;
      *(undefined4 *)(iVar2 + 0x2c) = local_10;
      *(undefined4 *)(iVar2 + 0x30) = local_c;
    }
    if (*(undefined4 **)(iVar4 + 0x28) != (undefined4 *)0x0) {
      local_18 = local_14;
      local_14 = local_10;
      local_10 = local_c;
      FUN_005fcd50(*(undefined4 **)(iVar4 + 0x28),&local_18);
    }
    iVar2 = FUN_004a99a3();
    if (*(int *)(iVar2 + 0x4a4) == 0) {
      if ((_DAT_007ded8c & 1) == 0) {
        _DAT_007ded8c = _DAT_007ded8c | 1;
        _DAT_007ded7c = 0xc5642000;
        _DAT_007ded80 = 0x41200000;
        _DAT_007ded84 = 0;
      }
      if ((_DAT_007ded8c & 2) == 0) {
        _DAT_007ded8c = _DAT_007ded8c | 2;
        _DAT_007ded6c = 0.0;
        _DAT_007ded70 = 0.0;
        _DAT_007ded74 = 0.05;
      }
      FUN_005b79b0();
      FUN_0049cb53(*(int *)(*(int *)(iVar4 + 0x30) + 0x18));
      FUN_005b7010(_DAT_007ded70,1);
      FUN_005b71c0(_DAT_007ded6c,1);
      FUN_005b7360(_DAT_007ded74);
      iVar2 = 0x1a8;
      this = extraout_ECX;
      do {
        FUN_00470bbf(this,*(int *)(*(int *)(*(int *)(iVar4 + 0x30) + 0x214) + iVar2));
        FUN_0046e5cc(1);
        iVar2 = iVar2 + 4;
        this = extraout_ECX_00;
      } while (iVar2 < 0x1b8);
    }
    else {
      FUN_0040ac79("CreateAvatar_Car");
      FUN_0040ad0d("CreateAvatar_Car");
      FUN_00459f6c(*(undefined4 *)(iVar4 + 0x30),&local_18);
      piVar3 = (int *)(*(int *)(*(int *)(iVar4 + 0x30) + 0x214) + 0x1a8);
      iVar4 = 4;
      do {
        puVar1 = *(undefined4 **)(*piVar3 + 0x6c);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[5] = 2;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar4 = 0x1a8;
      do {
        FUN_0046e5cc(0);
        iVar4 = iVar4 + 4;
      } while (iVar4 < 0x1b8);
    }
    FUN_0040c332(&param_1);
  }
  return;
}

