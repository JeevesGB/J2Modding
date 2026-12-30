// FUN_004ac638 at 004ac638

undefined4 FUN_004ac638(undefined4 *param_1)

{
  int in_EAX;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  undefined4 *local_c [2];
  
  if ((uint)(*(int *)(in_EAX + 0x7c) - *(int *)(in_EAX + 0x78) >> 2) < 0x14) {
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar2);
    if (puVar3 == (undefined4 *)0x0) {
      local_c[0] = (undefined4 *)0x0;
      this = extraout_ECX;
    }
    else {
      local_c[0] = FUN_0046a417(puVar3);
      this = extraout_ECX_00;
    }
    FUN_0046ad64(this,local_c[0],param_1);
    FUN_0042a6cb(local_c);
    (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x14))();
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

