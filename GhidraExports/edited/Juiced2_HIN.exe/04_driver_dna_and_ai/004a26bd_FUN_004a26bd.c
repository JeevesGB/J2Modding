// FUN_004a26bd at 004a26bd

void __thiscall FUN_004a26bd(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  void *this_00;
  char *pcVar6;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  int local_64;
  int local_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_6c;
  local_64 = param_1;
  uVar1 = FUN_0056a1a0("CARMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  uVar1 = FUN_0056a1a0("LOGOBOX",0);
  puVar4 = (undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x14) = uVar1;
  FUN_004a99a3();
  FUN_004aaae4(puVar4);
  iVar2 = FUN_004a99a3();
  FUN_004aad02(iVar2);
  FUN_00555530(*(uint *)((int)this + 0x9c));
  FUN_0061a820();
  FUN_0044acb6();
  FUN_004152a3(this_00,"DNA_SelectCar",0,0,0);
  *(undefined4 *)((int)this + 0x30) = DAT_00773250;
  *(undefined4 *)((int)this + 0x18) = 0;
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[2] = 0;
    puVar4[1] = 0;
    *puVar4 = 0;
  }
  *(undefined4 **)((int)this + 0x2c) = puVar4;
  uVar1 = *(undefined4 *)
           (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  local_68 = uVar1;
  FUN_00409a6f(*(int *)((int)this + 0x1c),local_50);
  FUN_00564960();
  **(undefined4 **)((int)this + 0x2c) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x2c) + 4) = uVar1;
  FUN_0050b118();
  FUN_0050b2bb(0);
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  *(undefined4 *)((int)this + 0x94) = 0xffffffff;
  *(undefined4 *)((int)this + 0x90) = uVar1;
  *(undefined4 *)((int)this + 0x98) = 1;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  FUN_004a99a3();
  FUN_004ac751(*(int *)((int)this + 0x14));
  pcVar6 = "LOADING";
  FUN_00408cd6();
  iVar2 = FUN_00552340(pcVar6);
  if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
    if (iVar2 != 0) {
      local_68 = 1;
      FUN_0047f22c(iVar2 + 0x5c);
    }
    pbVar5 = (byte *)(*(int *)(local_64 + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar5 = *pbVar5 & 0xfe;
      pbVar5 = pbVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  else {
    if (iVar2 != 0) {
      FUN_0040c436(local_60);
      FUN_005649e0();
      local_68 = 0;
      FUN_0047f22c(iVar2 + 0x5c);
      if (local_60[0] != 0) {
        FUN_0056e3b0(local_60[0]);
      }
    }
    pbVar5 = (byte *)(*(int *)(local_64 + 0x164) + 0x78);
    iVar2 = 6;
    do {
      *pbVar5 = *pbVar5 | 1;
      pbVar5 = pbVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}

