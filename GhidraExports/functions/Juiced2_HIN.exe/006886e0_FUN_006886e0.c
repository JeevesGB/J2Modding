// FUN_006886e0 at 006886e0

void FUN_006886e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 *unaff_ESI;
  int unaff_EDI;
  undefined8 local_3c;
  undefined8 local_34;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  puVar1 = (undefined8 *)FUN_00688680(unaff_EDI);
  local_3c = *unaff_ESI;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = local_3c;
    puVar1[1] = unaff_ESI[1];
    puVar1[2] = unaff_ESI[2];
    puVar1[3] = unaff_ESI[3];
    puVar1[4] = unaff_ESI[4];
    puVar1[5] = unaff_ESI[5];
    *(undefined4 *)(puVar1 + 6) = param_3;
    return;
  }
  local_34 = unaff_ESI[1];
  local_2c = unaff_ESI[2];
  local_24 = unaff_ESI[3];
  local_1c = unaff_ESI[4];
  local_14 = unaff_ESI[5];
  local_c = param_3;
  FUN_00691f90((undefined4 *)&local_3c);
  return;
}

