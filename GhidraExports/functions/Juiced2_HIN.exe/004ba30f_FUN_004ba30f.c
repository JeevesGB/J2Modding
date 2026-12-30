// FUN_004ba30f at 004ba30f

void __thiscall FUN_004ba30f(void *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  byte *pbVar5;
  void *this_00;
  undefined4 extraout_ECX;
  int *extraout_EDX;
  char *pcVar6;
  undefined1 auStack_4c [4];
  int local_48;
  int local_44;
  int local_40;
  int local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_4c;
  local_44 = param_1;
  uVar1 = FUN_0056a1a0("DRIVERMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar1;
  uVar1 = FUN_0056a1a0("LOGOBOX",0);
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  *(undefined4 *)((int)this + 0x24) = 1;
  FUN_004a99a3();
  FUN_004aa5b2(*(int *)((int)this + 0xc));
  FUN_004152a3(this_00,"DNA_SelectCar",1,0,0);
  FUN_00555530(*(uint *)((int)this + 0x9c));
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[2] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
  }
  *(undefined4 **)((int)this + 0x20) = puVar3;
  iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x1c4);
  piVar2 = FUN_004bf12b();
  uVar1 = *(undefined4 *)(*(int *)(iVar4 * 0x8c + *piVar2) + 0x400);
  **(undefined4 **)((int)this + 0x20) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x20) + 4) = uVar1;
  FUN_0050b118();
  FUN_0050b2bb(1);
  FUN_00408cd6();
  FUN_0040c3a8();
  FUN_00408cd6();
  FUN_00639400(extraout_EDX,&local_48,"textures",0,2,3);
  FUN_0044acb6();
  FUN_0040c332(&local_48);
  FUN_00570730(extraout_ECX,local_2c,"DNA_Team%d");
  FUN_00548270(local_2c);
  FUN_00408cd6();
  FUN_0044acb6();
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  pcVar6 = "LOADING";
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  *(undefined4 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  FUN_00408cd6();
  iVar4 = FUN_00552340(pcVar6);
  if (*(int *)(*(int *)((int)this + 0x20) + 8) == 0) {
    if (iVar4 != 0) {
      local_48 = 1;
      FUN_0047f22c(iVar4 + 0x5c);
    }
    pbVar5 = (byte *)(*(int *)(local_44 + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar5 = *pbVar5 & 0xfe;
      pbVar5 = pbVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    if (iVar4 != 0) {
      FUN_0040c436(local_3c);
      FUN_005649e0();
      local_48 = 0;
      FUN_0047f22c(iVar4 + 0x5c);
      if (local_3c[0] != 0) {
        FUN_0056e3b0(local_3c[0]);
      }
    }
    pbVar5 = (byte *)(*(int *)(local_44 + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar5 = *pbVar5 | 1;
      pbVar5 = pbVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_0040c332(&local_40);
  __security_check_cookie(local_c ^ (uint)auStack_4c);
  return;
}

