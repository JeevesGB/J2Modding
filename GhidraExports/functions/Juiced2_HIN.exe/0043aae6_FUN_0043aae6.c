// FUN_0043aae6 at 0043aae6

undefined4 __thiscall FUN_0043aae6(void *this,int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 extraout_ECX;
  char *pcVar4;
  void *local_c;
  undefined4 uStack_8;
  
  local_c = this;
  uStack_8 = this;
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    FUN_00420333(*(int *)(DAT_007a08e8 + 0x48),1,1,0);
  }
  FUN_0054c230(*(int *)(*(int *)(param_1 + 0xcc) + 0xa0));
  iVar1 = FUN_0056a1a0("Menu",0);
  FUN_00553e80(iVar1);
  FUN_00555530(0);
  *(uint *)(iVar1 + 0x154) = *(uint *)(iVar1 + 0x154) | 0x10000;
  if (DAT_007a09e8 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    FUN_00589fe0((int *)&local_c);
    pvVar2 = local_c;
  }
  uStack_8._3_1_ = pvVar2 == (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    FUN_0056f0d0();
  }
  if (uStack_8._3_1_ != '\0') {
    FUN_00555b10(iVar1,"friends");
  }
  if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
    pcVar4 = "players";
  }
  else {
    if (*(int *)(DAT_007992a8 + 0x34) == 0) {
      FUN_00555b10(iVar1,"restart");
    }
    if (DAT_0079c344 == 0) goto LAB_0043abc2;
    pcVar4 = "continue";
  }
  FUN_00555b10(iVar1,pcVar4);
LAB_0043abc2:
  if (*(int *)(DAT_007992a8 + 0x24) == 2) {
    FUN_00555b10(iVar1,"restart");
  }
  if (*(int *)(DAT_007992a8 + 0x14) != 0) {
    FUN_00555b10(iVar1,"restart");
  }
  iVar3 = FUN_00516b31(-1);
  if (*(int *)(iVar3 + 0x960) != 0) {
    FUN_00555b10(iVar1,"restart");
  }
  FUN_00555b10(iVar1,"demoquit");
  (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x1c))(0);
  FUN_0056a330("COUNTDOWNBOX");
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  if (*(int *)(DAT_007a08e8 + 0x70) != 0) {
    FUN_0040392a(extraout_ECX,1);
  }
  return 1;
}

