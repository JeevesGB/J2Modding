// FUN_00501e6f at 00501e6f

void __fastcall FUN_00501e6f(int param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  void *this;
  undefined1 auStack_74 [4];
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60 [4];
  short local_50 [34];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_74;
  local_64 = 0;
  local_68 = param_1;
  local_70 = FUN_0056a1a0("MENU",0);
  FUN_005182fd(*(void **)(DAT_007992bc + 100));
  if (local_70 != 0) {
    FUN_00554130(local_70);
    if (*(int *)(param_1 + 0xc) == 1) {
      pcVar1 = (char *)FUN_004f1f5a();
      FUN_00570080(local_50,pcVar1);
      FUN_00554510(local_70,0xbf800000,"");
      param_1 = local_68;
    }
    local_6c = 0;
    while( true ) {
      piVar2 = (int *)FUN_00516b55();
      iVar3 = FUN_00517dd4(piVar2);
      if (iVar3 <= local_6c) break;
      piVar2 = (int *)FUN_00516b55();
      FUN_00517e3c(piVar2,local_6c);
      pcVar1 = (char *)FUN_004f1f5a();
      FUN_00570080(local_50,pcVar1);
      FUN_00554510(local_70,(float)local_6c,"");
      local_6c = local_6c + 1;
      param_1 = local_68;
    }
  }
  if ((*(int *)(param_1 + 0xc) == 1) && (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
    piVar2 = (int *)FUN_00516b55();
    iVar3 = FUN_00517dd4(piVar2);
    if (iVar3 < 3) {
      FUN_005700a0(local_50,*(short **)(DAT_007b5a74 + 0xa24));
      FUN_00554510(local_70,0x4479c000,"");
    }
  }
  FUN_0040c3c2(local_60);
  FUN_0040c480(local_60);
  FUN_00561300(0,local_60,-1);
  FUN_00502841(param_1);
  FUN_004152a3(this,"AvatarCamMenu",1,0,0);
  iVar3 = DAT_007a08e8;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  (**(code **)(**(int **)(iVar3 + 0x3d8) + 0x34))();
  iVar3 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar3);
  iVar3 = FUN_00552340("NEWBOX");
  if (iVar3 != 0) {
    *(ushort *)(iVar3 + 0x7c) = *(ushort *)(iVar3 + 0x7c) | 0x20;
    piVar2 = (int *)FUN_004f457d(*(void **)(*(int *)(DAT_007992bc + 0x74) * 0x78 + 0xc +
                                           DAT_007992b8),&local_70);
    FUN_00548490(iVar3,piVar2);
    FUN_0040c61c(&local_70);
  }
  *(undefined4 *)(local_68 + 0x10) = 0;
  if (local_60[0] != 0) {
    FUN_0056e3b0(local_60[0]);
  }
  FUN_0040c61c(&local_64);
  __security_check_cookie(local_c ^ (uint)auStack_74);
  return;
}

