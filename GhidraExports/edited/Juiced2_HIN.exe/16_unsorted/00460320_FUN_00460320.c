// FUN_00460320 at 00460320

void FUN_00460320(int param_1,void *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c8 [2];
  undefined1 local_c0 [4];
  int *local_bc;
  undefined1 local_b8 [4];
  int local_b4;
  undefined1 local_b0 [4];
  undefined4 local_ac;
  void *local_a8;
  undefined4 *local_a4;
  void *local_a0;
  int local_9c;
  undefined4 *local_98;
  char *local_94;
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_a8 = param_2;
  iVar3 = 0x12;
  puVar1 = (undefined4 *)(param_1 + 4);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(void **)(param_1 + 0x310) = param_2;
  *(undefined4 *)(param_1 + 0x308) = param_3;
  FUN_005b8e00((int)local_b0);
  FUN_004181f5();
  FUN_0042a282((int)local_b0);
  FUN_005b7a60(*(int *)(param_1 + 0xa4));
  pvVar2 = local_a8;
  FUN_00462b88();
  FUN_00570730(extraout_ECX,local_90,"%s_TUNE");
  FUN_004593f7(pvVar2,1);
  FUN_0040c3a8();
  FUN_005b8ad0((int)local_b0,&local_98);
  FUN_004181f5();
  FUN_0042a282((int)local_b0);
  FUN_0040c332((int *)&local_98);
  FUN_00408bbb(DAT_007a08e8);
  piVar4 = (int *)((int)local_a8 + 0x214);
  FUN_005b68f0(*(int *)(*piVar4 + 0x1c),param_1 + 0x98);
  FUN_005b68f0(*(int *)(*piVar4 + 0x1c),param_1 + 0xa0);
  local_c8[0] = 0;
  FUN_0049cb53(*(int *)(param_1 + 0xa4));
  local_b4 = 0;
  local_a0 = (void *)0x0;
  local_a4 = (undefined4 *)(param_1 + 0xa8);
  local_98 = (undefined4 *)(param_1 + 0x148);
  local_94 = &DAT_0077b208;
  local_9c = param_1;
  do {
    local_ac = 0;
    FUN_004181f5();
    FUN_0042a282((int)local_b0);
    *local_a4 = 0;
    local_a4[0x13] = 0;
    local_98[-2] = 0;
    local_98[-1] = 0;
    *local_98 = 0;
    if (0xf < (int)local_a0) {
      pvVar2 = *(void **)((int)local_a8 + 0x18);
    }
    else {
      pvVar2 = *(void **)(param_1 + 0x9c);
    }
    FUN_005b7b60(pvVar2,local_94,(uint)(0xf >= (int)local_a0));
    FUN_004181f5();
    iVar3 = local_b4;
    if (local_b4 == 0) {
      FUN_004320d2();
    }
    else {
      FUN_0040d741(local_b4);
      if (*(int *)(iVar3 + 0x114) == 0) {
        local_bc = (int *)0x0;
        FUN_0042b278(local_c8);
        FUN_004181f5();
        FUN_0042a282((int)local_c8);
        FUN_00431ba0();
        if (local_bc != (int *)0x0) {
          (**(code **)(*local_bc + 0x20))(0,local_a4);
        }
        iVar3 = *(int *)(local_9c + 4);
        local_98[-2] = *(undefined4 *)(iVar3 + 0x38);
        local_98[-1] = *(undefined4 *)(iVar3 + 0x48);
        *local_98 = *(undefined4 *)(iVar3 + 0x58);
        FUN_00460a11(local_a0,(int3)*(undefined4 *)(local_94 + 0x40),
                     *(undefined4 *)(local_94 + 0x40));
        FUN_0042a1e1((int)local_c0);
      }
    }
    local_94 = local_94 + 0x58;
    local_a0 = (void *)((int)local_a0 + 1);
    local_a4 = local_a4 + 1;
    local_98 = local_98 + 4;
    local_9c = local_9c + 8;
  } while ((int)local_94 < 0x77b890);
  *(undefined4 *)(param_1 + 0x31c) = 0;
  *(undefined4 *)(param_1 + 0x314) = 0;
  *(undefined4 *)(param_1 + 800) = 1;
  puVar1 = (undefined4 *)(param_1 + 700);
  iVar3 = 0x13;
  do {
    puVar1[-0x13] = 0x3f800000;
    *puVar1 = 0x3f800000;
    puVar1 = puVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(param_1 + 0x30c) = 0;
  FUN_0042a282((int)local_b8);
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

