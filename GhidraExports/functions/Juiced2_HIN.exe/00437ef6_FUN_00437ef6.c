// FUN_00437ef6 at 00437ef6

undefined4 __thiscall FUN_00437ef6(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [12];
  
  *(undefined4 *)(DAT_007a08e8 + 0x418) = 0;
  FUN_00408e32(0);
  iVar2 = DAT_007a08e8;
  **(undefined4 **)(DAT_007a08e8 + 0x3d4) = 0;
  *(undefined4 *)(iVar2 + 0x3c4) = 0;
  iVar2 = FUN_004a99a3();
  *(undefined4 *)(iVar2 + 0x2c) = 0;
  FUN_005c5f40(extraout_ECX,"BLACK_BOX",(int)local_10);
  FUN_0042b278(local_18);
  if (local_14 != 0) {
    *(uint *)(local_14 + 0x148) = *(uint *)(local_14 + 0x148) | 0x40;
  }
  iVar3 = FUN_0056a1a0("Menu",0);
  FUN_00466b44();
  *(undefined4 *)(DAT_007a08e8 + 0x434) = 0;
  FUN_00409ce1();
  iVar2 = DAT_007a08e8;
  DAT_007a09f4 = 0;
  DAT_007a09f8 = 0;
  if ((*(int *)(DAT_007a08e8 + 0x4f0) == 0) || (*(int *)(DAT_007a08e8 + 0x4ec) != 0)) {
    piVar4 = (int *)(DAT_007a08e8 + 0x4f4);
    *(undefined4 *)(DAT_007a08e8 + 0x4f0) = 0;
    if (*piVar4 == 2) {
      FUN_004383c7();
      iVar2 = DAT_007a08e8;
    }
  }
  else {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"start");
    iVar2 = DAT_007a08e8;
  }
  iVar2 = *(int *)(iVar2 + 0x3d4);
  FUN_0045eb9e(*(undefined4 **)(iVar2 + 8));
  iVar1 = DAT_007a08e8;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x428) = 0;
  if (*(int *)(iVar1 + 0x68) != 0) {
    FUN_00401f5b();
  }
  FUN_00519524();
  (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x18))();
  FUN_00553e80(iVar3);
  FUN_00555b10(iVar3,"multiplay");
  if (DAT_007a0d5c == 0) {
    FUN_00555b10(iVar3,"guide");
  }
  iVar2 = FUN_00555830(iVar3,"online");
  if (iVar2 != 0) {
    FUN_00554cd0();
  }
  iVar2 = FUN_00555830(iVar3,"CustomRace");
  if (iVar2 != 0) {
    FUN_00554cd0();
  }
  FUN_00555b10(iVar3,"DebugRace");
  FUN_00555b10(iVar3,"DebugEvent");
  FUN_00555b10(iVar3,"DebugReplay");
  FUN_00555b10(iVar3,"debug_adhoc_results");
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  DAT_007a093c = 0;
  DAT_0079c344 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  piVar4 = FUN_0056f6d0();
  if (piVar4 != (int *)0x0) {
    piVar4 = FUN_0056f6d0();
    FUN_0056f650(piVar4);
  }
  if (*(int *)(*DAT_007992bc + 0xc) != 0) {
    FUN_0045eb9e((undefined4 *)DAT_007992bc[4]);
  }
  if (DAT_007a9548 != 0) {
    *(undefined4 *)(DAT_007a9548 + 0x46c) = 0;
  }
  *(uint *)(iVar3 + 0x154) = *(uint *)(iVar3 + 0x154) | 0x2000;
  FUN_00558c20(iVar3,1);
  FUN_0042a282((int)local_18);
  FUN_0042a282((int)local_10);
  return 1;
}

