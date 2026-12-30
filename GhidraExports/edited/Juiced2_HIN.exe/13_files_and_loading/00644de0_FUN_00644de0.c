// FUN_00644de0 at 00644de0

void FUN_00644de0(void)

{
  undefined1 *puVar1;
  undefined4 *in_EAX;
  
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_0040ca01();
  puVar1 = (undefined1 *)in_EAX[1];
  in_EAX[1] = puVar1 + 1;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  return;
}

