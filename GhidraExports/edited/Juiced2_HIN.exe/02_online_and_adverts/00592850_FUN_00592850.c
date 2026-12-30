// FUN_00592850 at 00592850

void FUN_00592850(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  puVar1 = (undefined4 *)FUN_0056e300(0x1c,0x10,0,0,puVar1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    *(undefined8 *)(puVar1 + 1) = 0;
    *(undefined8 *)(puVar1 + 3) = 0;
    *(undefined8 *)(puVar1 + 5) = 0;
    *unaff_ESI = puVar1;
    return;
  }
  *unaff_ESI = 0;
  return;
}

