// FUN_0059bc30 at 0059bc30

undefined4 __fastcall FUN_0059bc30(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 uVar7;
  undefined1 local_110 [4];
  uint local_10c;
  char local_105;
  char local_104 [256];
  
  local_10c = (uint)(DAT_007a0ba8 == 0);
  FUN_00570730(param_1,local_104,"%s%s.bik");
  if (local_10c != 0) {
    puVar2 = (undefined4 *)FUN_0040c762();
    (**(code **)*puVar2)(local_110,local_104,0);
    FUN_0042a213();
    FUN_0042a8f2();
  }
  _BinkSetMemory_8(FUN_0059c130,FUN_0059c150);
  local_105 = '\0';
  uVar3 = FUN_00401356();
  if ((uVar3 & 1) == 0) {
    if (local_10c == 0) {
      iVar6 = _BinkOpen_8(local_104,0x8004400);
      param_1[0x15] = iVar6;
    }
    else {
      bVar1 = FUN_0040c60a(param_1 + 0x14);
      if (bVar1) {
        piVar4 = (int *)FUN_0040c762();
        uVar7 = 0x8804400;
        uVar5 = (**(code **)(*piVar4 + 0x34))(0x8804400);
        iVar6 = _BinkOpen_8(uVar5,uVar7);
        param_1[0x15] = iVar6;
      }
    }
    if (param_1[0x15] == 0) {
      FUN_004320d2();
      return 0;
    }
    bVar1 = FUN_0059c240(param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar6 = FUN_0059c1d0(param_1);
      local_105 = iVar6 != 0;
    }
    _BinkClose_4(param_1[0x15]);
    if (local_10c != 0) {
      piVar4 = (int *)FUN_0040c762();
      (**(code **)(*piVar4 + 0x28))(0);
    }
    if (param_1[0x3a] == 0) {
      FUN_0059c0e0(param_1,0);
    }
  }
  _BinkSetSoundTrack_8(param_1[0x3a],param_1 + 0x3b);
  if (local_10c == 0) {
    iVar6 = _BinkOpen_8(local_104,0x8004400);
    param_1[0x15] = iVar6;
  }
  else {
    piVar4 = (int *)FUN_0040c762();
    uVar7 = 0x8804400;
    uVar5 = (**(code **)(*piVar4 + 0x34))(0x8804400);
    iVar6 = _BinkOpen_8(uVar5,uVar7);
    param_1[0x15] = iVar6;
  }
  if (param_1[0x15] == 0) {
    FUN_004320d2();
    uVar5 = 0;
  }
  else {
    _BinkGetFrameBuffersInfo_8(param_1[0x15],param_1 + 0x16);
    (**(code **)(*param_1 + 0x38))();
    _BinkRegisterFrameBuffers_8(param_1[0x15],param_1 + 0x16);
    if (local_105 != '\0') {
      (**(code **)(*param_1 + 0x48))();
    }
    iVar6 = FUN_0042a1c6();
    param_1[0x13] = *(int *)(iVar6 + 0x34);
    iVar6 = FUN_0042a1c6();
    *(undefined4 *)(iVar6 + 0x34) = 1;
    uVar5 = 1;
  }
  return uVar5;
}

