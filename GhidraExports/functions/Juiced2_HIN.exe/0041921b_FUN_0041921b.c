// FUN_0041921b at 0041921b

void FUN_0041921b(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x40,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0041903e(puVar2,param_1);
  }
  unaff_ESI[*unaff_ESI + 1] = (int)puVar2;
  *unaff_ESI = *unaff_ESI + 1;
  return;
}

