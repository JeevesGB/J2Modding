// FUN_004b3595 at 004b3595

undefined4 FUN_004b3595(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x148) == 5) {
    iVar1 = FUN_0056a1a0("MENU",0);
    if (iVar1 == 0) {
      return 1;
    }
    iVar1 = FUN_00555d30();
    if (iVar1 == 0) {
      return 1;
    }
    *(int *)(*(int *)(DAT_007a08e8 + 0x3d4) + 4) = (int)*(float *)(iVar1 + 0x10c);
    FUN_004a1130();
    pcVar3 = "loadstart";
    uVar2 = 2;
  }
  else {
    if (*(int *)(param_1 + 0x148) != 0xc) {
      return 1;
    }
    pcVar3 = "racelab_selcar";
    uVar2 = 1;
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),uVar2,pcVar3);
  return 1;
}

