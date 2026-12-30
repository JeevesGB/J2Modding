// FUN_00479d5b at 00479d5b

void FUN_00479d5b(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_1;
  if (*(int *)(param_1 + 0x9c0) != 0) {
    iVar1 = *(int *)(param_1 + 0x910);
    FUN_005d43e0("fOpacityLevel");
    FUN_005d43e0("cModulatedColour");
    FUN_005d3fd0(*(int *)(iVar2 + 0x9c0),&local_8,*(float *)(iVar1 + 0x2598) + 0.5);
    local_14 = *(undefined4 *)(iVar1 + 0x258c);
    local_10 = *(undefined4 *)(iVar1 + 0x2590);
    local_c = *(undefined4 *)(iVar1 + 0x2594);
    FUN_005d3e30(*(int *)(iVar2 + 0x9c0),&param_1,&local_14);
    if (param_1 != 0) {
      FUN_0056f0d0();
    }
    if (local_8 != 0) {
      FUN_0056f0d0();
    }
  }
  return;
}

