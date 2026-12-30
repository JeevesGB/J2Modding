// FUN_00594330 at 00594330

undefined4 FUN_00594330(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar2 = FUN_00571db0();
  iVar3 = FUN_00401063(0x50,0x10,0,0,piVar2);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_005941b0();
  }
  iVar1 = *(int *)(iVar3 + 4);
  *param_1 = iVar3;
  iVar3 = iVar3 + *(int *)(iVar1 + 4);
  if ((*(uint *)(iVar3 + 8) & 0x40000000) != 0) {
    uVar4 = InterlockedDecrement((LONG *)(iVar3 + 8));
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar3 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
    return 0;
  }
  return 1;
}

