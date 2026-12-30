// FUN_004849de at 004849de

void FUN_004849de(void)

{
  undefined4 *puVar1;
  undefined4 in_EAX;
  int *piVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[2] = in_EAX;
  piVar2 = FUN_0052e800(0x720f70);
  *unaff_ESI = piVar2;
  if (piVar2 != (int *)0x0) {
    FUN_0049cb53((int)piVar2);
    (**(code **)(*(int *)*unaff_ESI + 0x3c))(1);
  }
  FUN_0042a6cb(unaff_ESI);
  piVar2 = FUN_0052e800(0x720f70);
  puVar1 = unaff_ESI + 1;
  *puVar1 = piVar2;
  if (piVar2 != (int *)0x0) {
    FUN_0049cb53((int)piVar2);
    (**(code **)(*(int *)*puVar1 + 0x3c))(1);
  }
  FUN_0042a6cb(puVar1);
  return;
}

