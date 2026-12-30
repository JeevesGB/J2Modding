// FUN_004ad8c9 at 004ad8c9

undefined4 __thiscall FUN_004ad8c9(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  puVar1 = FUN_004ace01();
  FUN_0044f12b(*(int *)((int)this + 0x10));
  if (*(int *)(param_1 + 0x148) == 5) {
    iVar2 = FUN_00555d30();
    puVar1[10] = (int)*(float *)(iVar2 + 0x10c);
    pcVar3 = "racelab_track_multi";
  }
  else {
    if (*(int *)(param_1 + 0x148) != 0xc) {
      return 1;
    }
    puVar1[10] = 0;
    pcVar3 = "multi_modesel_multi";
  }
  FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar3);
  return 1;
}

