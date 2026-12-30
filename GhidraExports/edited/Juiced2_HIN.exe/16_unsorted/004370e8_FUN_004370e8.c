// FUN_004370e8 at 004370e8

void FUN_004370e8(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this;
  undefined4 *puVar4;
  char *pcVar5;
  int *piStack_24;
  int *local_20;
  int aiStack_1c [3];
  int aiStack_10 [3];
  
  FUN_0067d780();
  FUN_005706a0(&local_20);
  (**(code **)(*local_20 + 0x14))();
  FUN_00570730((DAT_007a0938 & 0xfffffff0) + 0xf,s_racetrack_0076c710,"Racetrack %d-%d");
  DAT_007a0938 = DAT_007a0938 + 1;
  if (*(int *)(DAT_007a08e8 + 0x50) != 0) {
    FUN_005523d0();
  }
  (**(code **)(**(int **)(DAT_007a08e8 + 0x28) + 0x30))(1);
  iVar1 = FUN_00516b31(-1);
  iVar1 = FUN_0051b07e(iVar1);
  if (iVar1 == 0) {
    if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
      pcVar5 = "loader";
    }
    else {
      pcVar5 = "loader_Demo";
    }
  }
  else {
    pcVar5 = "loader_urs";
  }
  FUN_00436e00(param_1,&local_20,pcVar5,1);
  FUN_0044acb6();
  FUN_0040c332((int *)&local_20);
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x44,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    local_20 = (int *)FUN_0043390b(this,puVar3);
  }
  if ((local_20[1] & 0x40000000U) == 0) {
    FUN_0040859d();
    FUN_004336c9();
    FUN_004f4da8(aiStack_1c);
    piVar2 = FUN_00571db0();
    puVar4 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)FUN_0056e300(0xa4,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)FUN_0041db32(puVar3);
    }
    if ((*(uint *)((int)puVar4 + *(int *)(puVar4[1] + 4) + 8) & 0x40000000) == 0) {
      FUN_004084f7();
      FUN_0054ea50((void *)0x0,*(int *)(param_1 + 0x48));
      FUN_0041e5d3(puVar4);
      (**(code **)(**(int **)(DAT_007a08e8 + 0x28) + 0x34))();
      FUN_0056f0d0();
      FUN_0056f0d0();
      FUN_0056e290(aiStack_10);
      FUN_00520b9d();
      (**(code **)(*piStack_24 + 0x14))();
      FUN_004320d2();
      FUN_0056e230();
      FUN_00444cf2();
      FUN_0040c332((int *)&stack0xffffffd8);
      goto LAB_00437316;
    }
    FUN_0056f0d0();
    FUN_0056e230();
    FUN_00444cf2();
  }
  else {
    FUN_0056f0d0();
  }
  FUN_0040c332((int *)&stack0xffffffd8);
LAB_00437316:
  FUN_0056f0d0();
  return;
}

