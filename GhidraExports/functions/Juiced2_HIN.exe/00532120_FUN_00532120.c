// FUN_00532120 at 00532120

undefined4 FUN_00532120(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_retaddr;
  undefined4 *local_7c;
  undefined **local_78 [28];
  undefined4 local_8;
  
  local_78[0] = CJETSndDefLoader::vftable;
  FUN_00532040();
  local_8 = 0;
  iVar2 = FUN_00637a30((int *)&param_1,local_78,(int *)&local_7c);
  if (iVar2 == 0) {
    FUN_00531ff0();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      uVar3 = InterlockedDecrement(param_1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    return 0;
  }
  (**(code **)*local_7c)(0);
  piVar1 = (int *)(*(int *)(local_7c[1] + 4) + 4 + (int)local_7c);
  uVar3 = InterlockedDecrement(piVar1 + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  FUN_00531ff0();
  if (unaff_retaddr != (int *)0x0) {
    uVar3 = InterlockedDecrement(unaff_retaddr + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*unaff_retaddr + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return 1;
}

