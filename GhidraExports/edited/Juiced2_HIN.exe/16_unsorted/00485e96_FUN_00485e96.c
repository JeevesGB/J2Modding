// FUN_00485e96 at 00485e96

void FUN_00485e96(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x28,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[1] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    *(undefined1 *)(puVar4 + 9) = 0;
    *(undefined1 *)((int)puVar4 + 0x25) = 0;
  }
  *puVar4 = param_2;
  iVar1 = *(int *)(param_1 + 0x1ec);
  if (*(int *)(param_1 + 0x1e8) == *(int *)(param_1 + 0x1e4) + iVar1 * 4) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_00499865(uVar5);
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1e8);
  *(undefined4 **)(param_1 + 0x1e8) = puVar2 + 1;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = puVar4;
  }
  piVar3 = FUN_00571db0();
  puVar4 = (undefined4 *)FUN_00401063(0x30,0x10,0,0,piVar3);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = param_1;
    puVar4[3] = 0xff7fffff;
    puVar4[2] = 0x7f7fffff;
    puVar4[4] = 0;
    puVar4[9] = 0x7f7fffff;
    puVar4[10] = 0;
    *puVar4 = CAiObstructionCar::vftable;
    puVar4[0xb] = param_2;
  }
  param_2 = puVar4;
  FUN_004991d5((int *)&param_2);
  return;
}

