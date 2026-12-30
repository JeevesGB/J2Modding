// FUN_005c9540 at 005c9540

void __thiscall FUN_005c9540(void *this,char *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  puVar1 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
  piVar3 = (int *)*puVar1;
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar3[1] + 4) + 8 + (int)piVar3));
  }
  FUN_0059f710();
  FUN_00639400(piVar3,&local_4,"textures",0,2,3);
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(*(int *)(piVar3[1] + 4) + 4 + (int)piVar3);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  iVar4 = local_4;
  if (local_4 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_4 + 4) + 4) + 8 + local_4));
  }
  piVar3 = FUN_0061a840(*(void **)(*(int *)((int)this + 8) + 0x10),&local_4,param_1,iVar4);
  (**(code **)(*(int *)this + 0x28))(piVar3);
  if (local_8 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(local_8 + 8) + 4) + 8 + local_8);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_4 != 0) {
    piVar3 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
    uVar2 = InterlockedDecrement(piVar3 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

