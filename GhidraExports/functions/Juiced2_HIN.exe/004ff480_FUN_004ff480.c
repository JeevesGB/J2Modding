// FUN_004ff480 at 004ff480

void FUN_004ff480(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *unaff_ESI;
  
  if (unaff_ESI[1] == unaff_ESI[2] * 0x6c + *unaff_ESI) {
    FUN_004ff6ec(unaff_ESI);
  }
  puVar1 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar1 + 0x1b);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004ff562(puVar1,param_1);
  }
  return;
}

