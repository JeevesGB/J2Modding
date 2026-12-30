// FUN_005065cd at 005065cd

undefined4 __thiscall FUN_005065cd(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  int local_18 [5];
  
  FUN_0041c384();
  iVar2 = FUN_0056a1a0("GamerCard_Text",0);
  if (iVar2 != 0) {
    FUN_00564870(iVar2,-1);
  }
  iVar2 = DAT_007992bc;
  *(int *)((int)this + 0x38) = param_1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x44) = 0xffffffff;
  *(undefined4 *)((int)this + 0x48) = 0xffffffff;
  *(undefined4 *)((int)this + 0x4c) = 0xffffffff;
  if (*(int *)(iVar2 + 0x10520) == 0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  else {
    iVar2 = FUN_00516b31(-1);
    uVar5 = extraout_ECX;
    if ((*(int *)(iVar2 + 0x960) == 0) &&
       (iVar2 = FUN_0051b07e(iVar2), uVar5 = extraout_ECX_00, iVar2 == 0)) {
      iVar2 = FUN_004f6235(DAT_007992a4,0);
      *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar2 + 0x20);
      uVar5 = extraout_ECX_01;
    }
    else {
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    FUN_0056a540(uVar5,param_1);
    *(undefined4 *)((int)this + 0x1c) = 1;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    FUN_0050a47f((int)this,extraout_EDX,1);
    pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = pbVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x40) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x30) = 0xffffffff;
  iVar4 = FUN_00516b31(-1);
  iVar2 = extraout_EDX_00;
  if (*(int *)(iVar4 + 0x960) == 0) {
    FUN_004f2180();
    iVar2 = DAT_007992bc;
  }
  iVar4 = DAT_007992a8;
  *(undefined4 *)((int)this + 0x34) = 0;
  if ((*(int *)(iVar4 + 0x24) == 2) || (*(int *)(*(int *)(iVar2 + 0x38) + 0x14) != 0)) {
    *(undefined4 *)((int)this + 0x254) = 1;
  }
  iVar1 = DAT_007a08e8;
  if ((*(int *)(iVar4 + 0x24) == 2) && (*(int *)(DAT_007a08e8 + 0x434) != 0)) {
    *(undefined4 *)(iVar2 + 0x80) = 1;
  }
  *(undefined4 *)(iVar2 + 0x10520) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  if (*(int *)(*(int *)(iVar1 + 0x374) + 0xc0) == 0) {
    *(undefined4 *)((int)this + 0x50) = 0;
  }
  FUN_005070a4();
  FUN_0050b118();
  FUN_0050b2bb(1);
  if (*(int *)(DAT_007992a8 + 0x24) == 2) {
    FUN_0040c3c2(local_18);
    FUN_0040c480(local_18);
    FUN_00561300(0,local_18,-1);
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  FUN_0050a47f((int)this,param_1,1);
  pbVar3 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
  iVar2 = 6;
  do {
    *pbVar3 = *pbVar3 | 1;
    pbVar3 = pbVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)((int)this + 0xc) = 1;
  return 1;
}

