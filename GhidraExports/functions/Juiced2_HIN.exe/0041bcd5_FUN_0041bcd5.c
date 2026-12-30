// FUN_0041bcd5 at 0041bcd5

void FUN_0041bcd5(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_EDI;
  
  for (puVar1 = (undefined4 *)*unaff_EDI; puVar1 != (undefined4 *)unaff_EDI[1]; puVar1 = puVar1 + 1)
  {
    FUN_00419819((void *)*puVar1,0xc);
  }
  return;
}

