// FUN_004a4f80 at 004a4f80

void FUN_004a4f80(int param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = param_1;
  piVar2 = FUN_004a50c3(&param_1);
  iVar3 = *(int *)(*piVar2 + 0xc);
  if (param_1 != 0) {
    FUN_0056f0d0();
  }
  if (iVar3 == 0) {
    piVar2 = FUN_004a50c3(&param_1);
    iVar3 = *(int *)(*piVar2 + 0x18);
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    if (iVar3 == 1) {
      pcVar4 = "multi_rivalSel_multi";
    }
    else {
      FUN_004a8b2b();
      FUN_004b9def(0,1);
      pcVar4 = "multi_main_multi";
    }
    FUN_00551ae0(*(int *)(param_2 + 0xcc),1,pcVar4);
  }
  else {
    iVar3 = FUN_004a8b2b();
    iVar3 = *(int *)(iVar3 + 0x88);
    FUN_004a8b2b();
    iVar3 = FUN_004a94f1(iVar3);
    if (iVar3 != 0) {
      param_1 = 0;
      FUN_0047f22c(*(int *)(iVar1 + 0x1c) + 0x5c);
      FUN_00565d10();
    }
    piVar2 = FUN_004a50c3(&param_1);
    FUN_004a62f8(*piVar2,*(int *)(iVar1 + 0x18),in_EAX);
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    FUN_0056a230("FRAME",0);
  }
  piVar2 = FUN_004a50c3(&param_2);
  *(undefined4 *)(*piVar2 + 0xc) = 0;
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  *(undefined4 *)(iVar1 + 0xa4) = 0;
  piVar2 = FUN_004a50c3(&param_2);
  *(undefined4 *)(*piVar2 + 8) = 0;
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  return;
}

