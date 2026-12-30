// FUN_0053d5d0 at 0053d5d0

undefined4 * FUN_0053d5d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x8c,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00538ad0(puVar2,param_1,"3d");
    *puVar2 = CJETSndPlayer3dImpl_Base::vftable;
    puVar2[0x20] = 0;
    puVar2[0x21] = 0;
  }
  if (puVar2[0x1e] == 0) {
    (**(code **)*puVar2)(1);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

