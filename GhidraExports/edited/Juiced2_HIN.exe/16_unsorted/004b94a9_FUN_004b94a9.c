// FUN_004b94a9 at 004b94a9

undefined4 __thiscall FUN_004b94a9(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = *(int *)(param_1 + 0x148);
  iVar3 = FUN_0056a1a0("CARVIEWER3D",0);
  uVar1 = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)(iVar3 + 0x23c) = uVar1;
  *(undefined4 *)(iVar3 + 0x238) = uVar1;
  if (*(float *)(*(int *)(param_1 + 0xcc) + 0x198) == 0.0) {
    if ((*(float *)(*(int *)(param_1 + 0xcc) + 0x19c) != 0.0) &&
       (0.2 < *(float *)((int)this + 0x10))) {
      *(float *)((int)this + 0x10) =
           *(float *)((int)this + 0x10) - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.5;
    }
  }
  else if (*(float *)((int)this + 0x10) < 1.0) {
    *(float *)((int)this + 0x10) =
         *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.5 + *(float *)((int)this + 0x10);
  }
  if (iVar2 == 0xc) {
    iVar2 = *(int *)((int)this + 0xc);
    if (iVar2 == 0) {
      pcVar4 = "racelab_car_sel";
    }
    else if (iVar2 == 1) {
      pcVar4 = "Dealership";
    }
    else {
      if (iVar2 != 2) {
        return 1;
      }
      pcVar4 = "SelectCar";
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar4);
  }
  return 1;
}

