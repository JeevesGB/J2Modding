// FUN_004ac50f at 004ac50f

undefined4 FUN_004ac50f(int *param_1)

{
  int in_EAX;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this;
  int *local_c [2];
  
  if ((uint)(*(int *)(in_EAX + 0x6c) - *(int *)(in_EAX + 0x68) >> 2) < 0x1d) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x400,0x10,0,0,piVar2);
    if (puVar3 == (undefined4 *)0x0) {
      local_c[0] = (int *)0x0;
    }
    else {
      local_c[0] = FUN_004f3744(this,puVar3);
    }
    FUN_004f3eff(local_c[0],param_1,1,1);
    FUN_004099f3();
    FUN_0042a6cb(local_c);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

