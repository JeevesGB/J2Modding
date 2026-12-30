// FUN_004e8e7b at 004e8e7b

void __thiscall FUN_004e8e7b(void *this,int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  void *this_00;
  void *this_01;
  float fVar5;
  float fVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int local_6c;
  int *local_68;
  int local_64;
  uint uStack_60;
  uint uStack_5c;
  int aiStack_50 [4];
  int local_40;
  int aiStack_3c [12];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_6c;
  local_40 = *(int *)(param_1 + 0x148);
  local_68 = this;
  local_6c = FUN_00555d30();
  local_64 = 0;
  pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar4 = 6;
  do {
    *pbVar2 = *pbVar2 & 0xfe;
    pbVar2 = pbVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (*(int *)((int)this + 0x24) == 1) {
    FUN_00516b31(-1);
    FUN_004e9c7c(-1);
    FUN_00516b31(-1);
    FUN_0051a26e(extraout_ECX);
    iVar1 = DAT_007aa2bc;
    iVar4 = *(int *)(*(int *)(DAT_007a08e8 + 0x4c) + 0x40);
    iVar9 = 1;
    uVar8 = 0;
    pcVar7 = (char *)0x0;
    fVar6 = 0.0;
    fVar5 = 0.0;
    iVar3 = FUN_004e9c7c(-1);
    FUN_0046dac4((void *)(iVar4 + 0xe0),iVar1,(float)iVar3,fVar5,fVar6,pcVar7,uVar8,iVar9);
    FUN_004e9398();
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
    local_68[9] = -1;
    this = local_68;
  }
  else if (*(int *)((int)this + 0x24) == 0) {
    *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  }
  if (local_40 == 5) {
    iVar4 = FUN_004e9802();
    if (iVar4 != 0) {
      FUN_0040c3c2(&uStack_60);
      uStack_5c = uStack_60;
      FUN_0040c515(&uStack_60);
      FUN_0040c515(&uStack_60);
      iVar4 = FUN_004e9c7c(-1);
      FUN_00407ccd(this_01,iVar4);
      FUN_0040c4c2(&uStack_60);
      FUN_0040c515(&uStack_60);
      FUN_0040c515(&uStack_60);
      FUN_0040c436(aiStack_50);
      FUN_0040c436(aiStack_3c);
      FUN_005513a0(4,(int *)&uStack_60,aiStack_3c,aiStack_50,(int *)((int)this + 0x24),1);
      if (aiStack_3c[0] != 0) {
        FUN_0056e3b0(aiStack_3c[0]);
      }
      if (aiStack_50[0] != 0) {
        FUN_0056e3b0(aiStack_50[0]);
      }
      local_64 = 1;
      if (uStack_60 != 0) {
        FUN_0056e3b0(uStack_60);
      }
      goto LAB_004e9114;
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_main");
  }
  else if (local_40 == 6) {
    if (local_6c == 0) goto LAB_004e9114;
    FUN_004e93d2((int)*(float *)(local_6c + 0x10c));
    (**(code **)(*(int *)this + 4))(param_1);
  }
  else {
    if (local_40 != 0xc) goto LAB_004e9114;
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"mod_visual_main");
    FUN_004152a3(this_00,"CarVisMod",1,0,0);
  }
  FUN_005520a0(0,0);
  this = local_68;
LAB_004e9114:
  iVar4 = *(int *)((int)this + 0x1c);
  if ((*(int *)(*(int *)((int)this + 0xc) + 0x194) - *(int *)(*(int *)((int)this + 0xc) + 400) &
      0xfffffffcU) == 0) {
    if (iVar4 != 0) {
      local_6c = 0;
      FUN_0047f22c(iVar4 + 0x5c);
    }
    if (*(int *)((int)this + 0x20) != 0) {
      local_6c = 0;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    }
    FUN_0040c436(aiStack_50);
    FUN_00561300(0,aiStack_50,-1);
    pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar2 = *pbVar2 | 1;
  }
  else {
    if (iVar4 != 0) {
      local_6c = 1;
      FUN_0047f22c(iVar4 + 0x5c);
    }
    if (*(int *)((int)this + 0x20) != 0) {
      local_6c = 1;
      FUN_0047f22c(*(int *)((int)this + 0x20) + 0x5c);
    }
    FUN_0040c436(aiStack_50);
    FUN_00561300(0,aiStack_50,-1);
    pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar2 = *pbVar2 & 0xfe;
  }
  if (aiStack_50[0] != 0) {
    FUN_0056e3b0(aiStack_50[0]);
  }
  if (local_64 != 0) {
    pbVar2 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar2 = *pbVar2 | 1;
      pbVar2 = pbVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  __security_check_cookie(local_c ^ (uint)&local_6c);
  return;
}

