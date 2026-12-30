// FUN_00443032 at 00443032

undefined4 FUN_00443032(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_c [2];
  
  piVar2 = FUN_00590e60(local_c);
  if ((*(int *)(*piVar2 + 8) == 0) && (*(int *)(*piVar2 + 0x10) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (local_c[0] != 0) {
    FUN_0056f0d0();
  }
  if (bVar1) {
    iVar3 = FUN_0056a1a0("METER",0);
    piVar2 = FUN_00590e60(local_c);
    iVar4 = (**(code **)(*(int *)*piVar2 + 0x3c))();
    *(float *)(iVar3 + 0x170) = (float)iVar4 * 0.01;
    *(float *)(iVar3 + 0x16c) = (float)iVar4 * 0.01;
    if (local_c[0] != 0) {
      FUN_0056f0d0();
    }
  }
  else {
    piVar2 = FUN_00590e60(local_c);
    (**(code **)(*(int *)*piVar2 + 0x34))();
    if (local_c[0] != 0) {
      FUN_0056f0d0();
    }
    FUN_00551ae0(*(int *)(param_1 + 0xcc),7,"Uploading");
  }
  return 1;
}

