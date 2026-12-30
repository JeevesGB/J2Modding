// FUN_00697850 at 00697850

void FUN_00697850(void *param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined8 *)FUN_0069b0a0();
  *unaff_ESI = param_2;
  unaff_ESI[5] = puVar1;
  FUN_00697870(param_1,puVar1);
  return;
}

