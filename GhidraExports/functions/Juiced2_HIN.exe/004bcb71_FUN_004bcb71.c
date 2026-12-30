// FUN_004bcb71 at 004bcb71

void __thiscall FUN_004bcb71(void *this,int param_1)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  void *this_00;
  undefined4 extraout_ECX;
  char *pcVar6;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  int aiStack_60 [4];
  char local_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_6c;
  local_64 = param_1;
  piVar2 = (int *)FUN_004012fd();
  *(undefined4 *)(*piVar2 + 0x38) = 1;
  if (local_68 != 0) {
    FUN_0056f0d0();
  }
  uVar3 = FUN_0056a1a0("CARMENU",0);
  *(undefined4 *)((int)this + 0xc) = uVar3;
  uVar3 = FUN_0056a1a0("DATE",0);
  *(undefined4 *)((int)this + 0x10) = uVar3;
  uVar3 = FUN_0056a1a0("LOGOBOX",0);
  *(undefined4 *)((int)this + 0x14) = uVar3;
  FUN_0061a820();
  FUN_0044acb6();
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_004152a3(this_00,"DNA_SelectCar",0,0,0);
  *(undefined4 *)((int)this + 0x30) = DAT_00773250;
  *(undefined4 *)((int)this + 0x34) = 1;
  FUN_004012fd();
  if (local_68 != 0) {
    FUN_0056f0d0();
  }
  piVar2 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar2);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[2] = 0;
    puVar4[1] = 0;
    *puVar4 = 0;
  }
  *(undefined4 **)((int)this + 0x2c) = puVar4;
  FUN_00466b44();
  puVar4 = (undefined4 *)((int)this + 0x1c);
  FUN_004a99a3();
  FUN_004aaae4(puVar4);
  FUN_004a99a3();
  FUN_004a9dd0();
  FUN_004a99a3();
  FUN_004a9d0b();
  iVar5 = FUN_004a99a3();
  FUN_004aad02(iVar5);
  FUN_00555530(0);
  FUN_00409a6f(extraout_ECX,local_50);
  FUN_00564960();
  uVar3 = *(undefined4 *)
           (*(int *)((int)this + 0x1c) + *(int *)(*(int *)((int)this + 0xc) + 0x1c4) * 4);
  **(undefined4 **)((int)this + 0x2c) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x2c) + 4) = uVar3;
  *(undefined4 *)((int)this + 0xa4) = 0xffffffff;
  *(undefined4 *)((int)this + 0xa0) = 0;
  iVar5 = FUN_00555d30();
  if ((int)*(float *)(iVar5 + 0x10c) == -1) {
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
  }
  else {
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  FUN_0050b118();
  FUN_0050b2bb(0);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1c4);
  FUN_004a99a3();
  FUN_004ac751(*(int *)((int)this + 0x14));
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x34))();
  *(undefined4 *)((int)this + 0x9c) = 0;
  pcVar6 = "LOADING";
  *(undefined4 *)((int)this + 0x98) = 1;
  FUN_00408cd6();
  iVar5 = FUN_00552340(pcVar6);
  if (*(int *)(*(int *)((int)this + 0x2c) + 8) == 0) {
    if (iVar5 != 0) {
      local_68 = 1;
      FUN_0047f22c(iVar5 + 0x5c);
    }
  }
  else {
    if (iVar5 != 0) {
      FUN_0040c436(aiStack_60);
      FUN_005649e0();
      local_68 = 0;
      FUN_0047f22c(iVar5 + 0x5c);
      if (aiStack_60[0] != 0) {
        FUN_0056e3b0(aiStack_60[0]);
      }
    }
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x7a);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x7b);
    *pbVar1 = *pbVar1 | 1;
    pbVar1 = (byte *)(*(int *)(local_64 + 0x164) + 0x79);
    *pbVar1 = *pbVar1 | 1;
    *(undefined4 *)((int)this + 0x34) = 1;
  }
  __security_check_cookie(local_c ^ (uint)auStack_6c);
  return;
}

