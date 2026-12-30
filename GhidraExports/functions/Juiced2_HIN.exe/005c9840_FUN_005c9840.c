// FUN_005c9840 at 005c9840

undefined4 FUN_005c9840(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_00401063(0xa0c,0x10,0,0,piVar1);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005c97a0();
  }
  *param_3 = iVar2;
  iVar2 = iVar2 + *(int *)(*(int *)(iVar2 + 4) + 4);
  if ((*(uint *)(iVar2 + 8) & 0x40000000) != 0) {
    uVar3 = InterlockedDecrement((LONG *)(iVar2 + 8));
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar2 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
    return 0;
  }
  return 1;
}

