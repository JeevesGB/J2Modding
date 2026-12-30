// FUN_005034d5 at 005034d5

void __thiscall FUN_005034d5(void *this,undefined4 param_1)

{
  float fVar1;
  uint uVar2;
  void *this_00;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_ECX;
  void *this_01;
  uint uVar8;
  undefined1 auStack_74 [4];
  int *local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  undefined4 local_60;
  uint local_5c [4];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_74;
  local_60 = param_1;
  local_70 = (int *)FUN_0056a1a0("Names",0);
  FUN_00554130((int)local_70);
  uVar8 = DAT_007992b8[0x5e7];
  local_64 = 0;
  if (uVar8 < *DAT_007992b8) {
    local_6c = uVar8 * 0x78;
    do {
      local_68 = *(uint *)(local_6c + 0xc + (int)DAT_007992b8);
      piVar4 = (int *)FUN_00516b55();
      piVar4 = FUN_00517d93(piVar4,*(char **)(local_68 + 8));
      if (((piVar4 == (int *)0x0) && (uVar2 = *(uint *)(local_68 + 0x24), (uVar2 & 0x78) == 0)) &&
         ((uVar2 & 7) != 0)) {
        FUN_00570730(uVar2,local_2c,"%s %s");
        fVar1 = (float)(int)uVar8;
        if ((int)uVar8 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_68 = uVar8;
        FUN_00554560((int)local_70,fVar1,(char *)0x0);
        local_64 = local_64 + 1;
      }
      local_6c = local_6c + 0x78;
      uVar8 = uVar8 + 1;
    } while (uVar8 < *DAT_007992b8);
  }
  *(int *)((int)this + 0x90) = local_64;
  local_6c = 0;
  iVar5 = FUN_004a99a3();
  if (*(int *)(iVar5 + 0x6c) - *(int *)(iVar5 + 0x68) >> 2 != 0) {
    do {
      iVar5 = FUN_004a99a3();
      iVar5 = *(int *)(*(int *)(iVar5 + 0x68) + local_6c * 4);
      piVar4 = (int *)FUN_00516b55();
      piVar4 = FUN_00517d93(piVar4,*(char **)(iVar5 + 8));
      if ((piVar4 == (int *)0x0) && ((*(byte *)(iVar5 + 0x24) & 0x80) != 0)) {
        FUN_00570730(extraout_ECX,local_2c,"%s %s");
        fVar1 = (float)(int)local_6c;
        if ((int)local_6c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        FUN_00554560((int)local_70,fVar1,(char *)0x0);
      }
      local_6c = local_6c + 1;
      iVar5 = FUN_004a99a3();
    } while (local_6c < (uint)(*(int *)(iVar5 + 0x6c) - *(int *)(iVar5 + 0x68) >> 2));
  }
  piVar4 = local_70;
  FUN_00555530(0);
  local_68 = *(int *)((int)piVar4 + 0x1c4);
  iVar5 = FUN_00555d30();
  fVar1 = *(float *)(iVar5 + 0x10c);
  if ((int)local_68 < *(int *)((int)this + 0x90)) {
    local_70 = (int *)DAT_007992b8[(int)fVar1 * 0x1e + 3];
  }
  else {
    iVar5 = FUN_004a99a3();
    local_70 = *(int **)(*(int *)(iVar5 + 0x68) + (int)fVar1 * 4);
  }
  local_68 = FUN_0056a1a0("Cost",0);
  FUN_0040c3c2(local_5c);
  FUN_0040c480(local_5c);
  FUN_0040c4c2(local_5c);
  FUN_00407ccd(this_01,local_70[0x42]);
  FUN_0040c4c2(local_5c);
  FUN_005649e0();
  iVar5 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar5);
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  FUN_004f1749();
  this_00 = *(void **)(*(int *)(DAT_007a08e8 + 0x4c) + 8);
  FUN_004fefb2(this_00,(int)this + 0x24,*(undefined4 **)((int)this_00 + 8),local_70,(int *)0x0,0,0);
  FUN_004fdf94(*(int **)((int)this + 0x1c),0);
  FUN_004f1a45((int)this + 0x10,&DAT_00000005,0,DAT_0078f290);
  iVar5 = *(int *)(DAT_007992bc + 100);
  iVar3 = *(int *)(iVar5 + 0x878);
  piVar4 = (int *)FUN_00516b55();
  iVar6 = FUN_00517dd4(piVar4);
  puVar7 = (undefined4 *)((iVar6 + 10) * 0x1c + iVar3 * 0x1b0 + iVar5);
  local_4c = *puVar7;
  local_48 = puVar7[1];
  local_44 = puVar7[2];
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  FUN_004ff12f((int *)((int)this + 0x24),&local_4c);
  *(void **)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680) = (void *)((int)this + 0x10);
  FUN_004152a3((void *)((int)this + 0x10),"AvatarCamMenu",1,0,0);
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  if (local_5c[0] != 0) {
    FUN_0056e3b0(local_5c[0]);
  }
  __security_check_cookie(local_c ^ (uint)auStack_74);
  return;
}

