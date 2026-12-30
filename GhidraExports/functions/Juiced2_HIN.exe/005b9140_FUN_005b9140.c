// FUN_005b9140 at 005b9140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005b9140(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined *puVar5;
  undefined1 local_10 [16];
  
  while( true ) {
    if (*(uint *)(param_1 + 0x10) < DAT_007698c0) {
      if (*(uint *)(param_1 + 0x14) < DAT_007698c0) {
        uVar2 = (uint)(*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14));
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
    if ((*(uint *)(param_1 + 8 + uVar2 * 4) & 0x800) != 0) break;
    param_1 = *(int *)(param_1 + 0x28);
    if (param_1 == 0) {
      if (*(int *)(param_2 + 0xc) != 0) {
        InterlockedIncrement
                  ((LONG *)(*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 4) + 4) + 8 +
                           *(int *)(param_2 + 0xc)));
        iVar1 = *(int *)(*(int *)(param_2 + 0xc) + 0x58);
        FUN_0056f0d0();
        return (undefined *)(iVar1 + 0x2f8);
      }
      if ((_DAT_007deb90 & 1) == 0) {
        _DAT_007deb90 = _DAT_007deb90 | 1;
      }
      return &DAT_007dead0;
    }
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    piVar3 = (int *)FUN_005b4920();
    iVar1 = *piVar3;
    if (iVar1 != *(int *)(param_1 + 0x18)) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + 4));
      }
      iVar1 = *(int *)(param_1 + 0x18);
      *(int *)(param_1 + 0x18) = *piVar3;
      if (iVar1 != 0) {
        FUN_005a0220();
      }
    }
    FUN_005f8c70();
  }
  uVar2 = DAT_007698c0;
  FUN_00432078();
  if (*(uint *)(param_1 + 0x10) < uVar2) {
    if (*(uint *)(param_1 + 0x14) < uVar2) {
      uVar4 = (uint)(*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14));
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 1;
  }
  if (*(uint *)(param_1 + 0x10) < uVar2) {
    if (*(uint *)(param_1 + 0x14) < uVar2) {
      uVar2 = (uint)(*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  puVar5 = (undefined *)
           FUN_005b4640(local_10,param_2,~(*(uint *)(param_1 + 8 + uVar2 * 4) >> 0xe) & 1,
                        ~(*(uint *)(param_1 + 8 + uVar4 * 4) >> 0xd) & 1);
  return puVar5;
}

