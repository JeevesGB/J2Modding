// FUN_00915675 at 00915675

undefined4 __fastcall FUN_00915675(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  bool bVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  local_c = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  while (iVar3 = FUN_00910e2a(**(undefined2 **)(param_1 + 4)), iVar3 != 0) {
    iVar3 = FUN_00910f07(local_8,1);
    if (iVar3 == 0) {
      return 0x80004005;
    }
  }
  local_10 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
  iVar3 = FUN_0091087a(0);
  if (iVar3 != 0) {
    FUN_00910ff3();
    if (**(short **)(param_1 + 4) != 0x3d) {
      return 0x80004005;
    }
    FUN_00910fcd(1);
    FUN_00910ff3();
    bVar6 = **(short **)(param_1 + 4) == 0x22;
    if (bVar6) {
      FUN_00910fcd(1);
    }
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    psVar5 = *(short **)(param_1 + 4);
    if (bVar6) {
      while (*psVar5 != 0x22) {
        iVar3 = FUN_00910f07(local_8,1);
        if (iVar3 == 0) {
          return 0x80004005;
        }
        psVar5 = *(short **)(param_1 + 4);
      }
      FUN_00910fcd(1);
    }
    else {
      while( true ) {
        sVar1 = *psVar5;
        iVar3 = FUN_00910801(sVar1);
        if ((iVar3 != 0) || (sVar1 == 0x3e)) break;
        iVar3 = FUN_00910f07(local_8,1);
        if (iVar3 == 0) {
          return 0x80004005;
        }
        psVar5 = *(short **)(param_1 + 4);
      }
    }
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    iVar3 = FUN_0091087a(0);
    if (iVar3 == 0) {
      uVar4 = 0x8007000e;
    }
    else {
      local_28 = *(undefined4 *)(param_1 + 0x14);
      local_24 = local_c;
      local_20 = local_10;
      local_1c = local_28;
      local_18 = uVar4;
      local_14 = uVar2;
      uVar4 = FUN_00915305(&local_28);
    }
    return uVar4;
  }
  return 0x8007000e;
}

