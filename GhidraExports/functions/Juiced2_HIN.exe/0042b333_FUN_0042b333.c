// FUN_0042b333 at 0042b333

void FUN_0042b333(void)

{
  undefined1 *puVar1;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  puVar1 = (undefined1 *)FUN_004185d0(8);
  *unaff_ESI = puVar1;
  unaff_ESI[1] = puVar1;
  unaff_ESI[2] = puVar1 + 8;
  *puVar1 = 0;
  return;
}

