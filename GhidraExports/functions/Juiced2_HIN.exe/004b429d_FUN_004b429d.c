// FUN_004b429d at 004b429d

undefined4 __thiscall FUN_004b429d(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_004a99a3();
  puVar2 = FUN_004ac8b5(iVar1);
  FUN_0044f12b(*(int *)((int)this + 0x10));
  if (*(int *)(param_1 + 0x148) == 5) {
    iVar1 = FUN_00555d30();
    puVar2[7] = (int)*(float *)(iVar1 + 0x10c);
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_track");
  }
  else if (*(int *)(param_1 + 0x148) == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_modesel");
    FUN_004a99a3();
    FUN_004a99a3();
    FUN_0040249b();
  }
  return 1;
}

