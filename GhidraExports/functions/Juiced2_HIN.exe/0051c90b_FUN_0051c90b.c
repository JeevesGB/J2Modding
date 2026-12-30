// FUN_0051c90b at 0051c90b

void FUN_0051c90b(int param_1)

{
  void *this;
  int *piVar1;
  void *this_00;
  int extraout_EDX;
  int iVar2;
  int iVar3;
  int local_10;
  int local_c;
  
  FUN_004167e2(*(int *)(DAT_007a08e8 + 0x3c8),"VP_CONFIG_FULL");
  FUN_0041bcd5();
  local_c = 0;
  iVar2 = DAT_007992a4;
  iVar3 = DAT_007a08e8;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    local_10 = 0;
    do {
      iVar2 = *(int *)(local_10 + 0x34 + iVar2);
      this = *(void **)(*(int *)(iVar2 + 0x274) + 0x20);
      FUN_0045a12c(iVar2,(int)this);
      FUN_00479fbb(*(int *)(iVar2 + 0x214),0,1);
      FUN_00479f88(*(void **)(iVar2 + 0x214),1,1);
      FUN_00479fef(*(int *)(iVar2 + 0x214),0,1);
      FUN_0047a025(*(int *)(iVar2 + 0x214),extraout_EDX,1);
      iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 0x274) + 0x10) + 8) * 0x78 + 4 + DAT_007992b8;
      FUN_004f1e19(this,iVar2);
      if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
        FUN_004f1a45(iVar2,(undefined1 *)0x2,0,DAT_0078f290);
      }
      iVar3 = DAT_007a08e8;
      iVar2 = DAT_007992a4;
      FUN_00415134(*(void **)(DAT_007a08e8 + 0x3a4),*(undefined4 *)(local_10 + 0x34 + DAT_007992a4))
      ;
      FUN_0041511b(*(void **)(iVar3 + 0x3a4),
                   *(int *)(*(int *)(local_10 + 0x18 + iVar2) + 8) * 0x78 + 4 + DAT_007992b8);
      local_c = local_c + 1;
      local_10 = local_10 + 0x80;
    } while (local_c < *(int *)(iVar2 + 4));
  }
  if (param_1 == 0) {
    piVar1 = (int *)(*(int *)(iVar3 + 0x3a4) + 0x658);
    if (*piVar1 != 1) {
      *piVar1 = 1;
    }
    FUN_00415134(*(void **)(iVar3 + 0x3a4),
                 *(undefined4 *)(*(int *)(iVar2 + 4) * 0x80 + -0x4c + iVar2));
    FUN_0041511b(*(void **)(iVar3 + 0x3a4),
                 *(int *)(*(int *)(*(int *)(iVar2 + 4) * 0x80 + -0x68 + iVar2) + 8) * 0x78 + 4 +
                 DAT_007992b8);
    FUN_004152a3(this_00,"GridPreview_IntroCam",0,0,0);
  }
  return;
}

