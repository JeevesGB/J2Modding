// FUN_004e45f4 at 004e45f4

undefined4 FUN_004e45f4(int param_1)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar2 = *(int **)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
  if (piVar2 != (int *)0x0) {
    FUN_0056f0c0();
  }
  iVar4 = FUN_0056a1a0("menu",0);
  if (iVar4 != 0) {
    FUN_00553e80(iVar4);
    FUN_00558c20(iVar4,1);
    iVar3 = piVar2[0x69c];
    if (((iVar3 == 4) || (iVar3 == 3)) || (iVar3 == 1)) {
      FUN_00555b10(iVar4,"mirror");
    }
  }
  if ((piVar2[0x69c] == 2) || (piVar2[0x69c] == 0)) {
    FUN_004cf7ae(*(int **)(DAT_007a08e8 + 0x4c));
  }
  else {
    FUN_004cf850();
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x79);
  *pbVar1 = *pbVar1 & 0xfe;
  iVar4 = FUN_00516b31(-1);
  FUN_0051a0c9(iVar4);
  FUN_004610ae(piVar2);
  FUN_0056f0d0();
  return 1;
}

