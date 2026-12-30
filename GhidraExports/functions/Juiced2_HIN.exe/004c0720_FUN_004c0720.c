// FUN_004c0720 at 004c0720

void FUN_004c0720(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *unaff_ESI;
  
  if (unaff_ESI[1] == unaff_ESI[2] * 0x4c + *unaff_ESI) {
    FUN_004c117d(unaff_ESI);
  }
  puVar1 = (undefined4 *)unaff_ESI[1];
  unaff_ESI[1] = (int)(puVar1 + 0x13);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004c0dce(puVar1,param_1);
  }
  return;
}

