// FUN_005cbc30 at 005cbc30

undefined4
FUN_005cbc30(int *param_1,undefined4 param_2,int param_3,int param_4,byte param_5,
            undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  FUN_006485d0();
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_00401063(0xafc,0x10,0,0,piVar2);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005c9e10(piVar2,param_1,param_2,param_3,param_4,param_5);
  }
  *param_6 = piVar2;
  iVar1 = *(int *)(piVar2[1] + 4);
  if ((*(uint *)((int)piVar2 + iVar1 + 8) & 0x40000000) != 0) {
    uVar3 = InterlockedDecrement((LONG *)((int)piVar2 + iVar1 + 8));
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*(int *)((int)piVar2 + iVar1 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
    return 0;
  }
  return 1;
}

