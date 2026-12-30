// FUN_00553200 at 00553200

int * FUN_00553200(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
  piVar1 = (int *)*puVar2;
  if (piVar1 != (int *)0x0) {
    InterlockedIncrement((LONG *)(*(int *)(piVar1[1] + 4) + 8 + (int)piVar1));
  }
  FUN_0059f710();
  FUN_00639400(piVar1,param_1,"ui_ingame",1,0,3);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(*(int *)(piVar1[1] + 4) + 4 + (int)piVar1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

