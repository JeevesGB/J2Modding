// FUN_00599ca0 at 00599ca0

undefined4 FUN_00599ca0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  void *this;
  
  piVar1 = FUN_00571db0();
  uVar2 = FUN_0056e300(0x18,0x10,0,0,piVar1);
  this = (void *)FUN_004320d2();
  if (this != (void *)0x0) {
    FUN_00599d10(this,param_1);
  }
  return uVar2;
}

