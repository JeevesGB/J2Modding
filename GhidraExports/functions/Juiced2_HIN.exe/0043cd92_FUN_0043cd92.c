// FUN_0043cd92 at 0043cd92

undefined4 FUN_0043cd92(int param_1)

{
  int *piVar1;
  int iVar2;
  void *this;
  void *this_00;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x148) == 0xc) {
    FUN_005520a0(0,0);
    pcVar3 = "opts_menu";
  }
  else {
    if (*(int *)(param_1 + 0x148) != 5) goto LAB_0043ce3c;
    iVar2 = FUN_0056a1a0("MENU",0);
    if (*(int *)(iVar2 + 0x1c4) == 0) {
      FUN_005520a0(0,0);
      pcVar3 = "opts_ctl_xbox";
    }
    else {
      FUN_005520a0(0,0);
      pcVar3 = "opts_ctl_pc2";
    }
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar3);
  if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
    FUN_004152a3(this,"GraphicsToOptions",1,0,0);
  }
LAB_0043ce3c:
  piVar1 = (int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3f0) +
                           *(int *)(*(int *)(DAT_007a08e8 + 0x18) + 0x28) * 4) + 0x170);
  if (*piVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)*piVar1 + 0x2c))();
  }
  if (iVar2 == 0) {
    FUN_005520a0(0,0);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"opts_menu");
    if (*(int *)(DAT_007a08e8 + 0x48) == 0) {
      FUN_004152a3(this_00,"GraphicsToOptions",1,0,0);
    }
  }
  return 1;
}

