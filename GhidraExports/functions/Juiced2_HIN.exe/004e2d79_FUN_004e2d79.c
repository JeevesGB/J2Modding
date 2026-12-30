// FUN_004e2d79 at 004e2d79

undefined4 __fastcall FUN_004e2d79(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (iVar2 != 0) {
    FUN_0056f0c0();
  }
  iVar3 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar3);
  if ((*(int *)(iVar2 + 0x1a70) == 2) || (*(int *)(iVar2 + 0x1a70) == 0)) {
    FUN_004cf7ae(*(int **)(DAT_007a08e8 + 0x4c));
  }
  else {
    FUN_004cf850();
  }
  iVar3 = FUN_0056a1a0("menu",0);
  if (iVar3 != 0) {
    FUN_00553e80(iVar3);
    FUN_00555b10(iVar3,"size");
    FUN_00555b10(iVar3,(char *)&PTR_DAT_00725954);
    FUN_00555b10(iVar3,"flip");
    iVar1 = *(int *)(iVar2 + 0x1a58 +
                    (uint)(*(uint *)(iVar2 + 0x1a60) < *(uint *)(iVar2 + 0x1a64)) * 4) * 0x84 + 0xc
            + iVar2;
    if (*(short *)(iVar1 + (uint)(*(uint *)(iVar1 + 4) < *(uint *)(iVar1 + 8)) * 2) == 0) {
      FUN_00555b10(iVar3,"colour");
      FUN_00555b10(iVar3,"subtract");
      FUN_00555b10(iVar3,"subtract_off");
    }
    if (*(int *)(iVar2 + 0x1a78) - *(int *)(iVar2 + 0x1a7c) == *(int *)(iVar2 + 0x1a78) + -1) {
      FUN_00555b10(iVar3,"subtract");
      FUN_00555b10(iVar3,"subtract_off");
    }
    if (*(int *)(*(int *)(iVar2 + 0x1a58 +
                         (uint)(*(uint *)(iVar2 + 0x1a60) < *(uint *)(iVar2 + 0x1a64)) * 4) * 0x84 +
                 0x7c + iVar2) == 0) {
      pcVar4 = "subtract_off";
    }
    else {
      pcVar4 = "subtract";
    }
    FUN_00555b10(iVar3,pcVar4);
    FUN_005554d0();
    FUN_00558c20(iVar3,1);
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_00460c3b(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  FUN_0056a230("DIM",0);
  FUN_0056f0d0();
  return 1;
}

