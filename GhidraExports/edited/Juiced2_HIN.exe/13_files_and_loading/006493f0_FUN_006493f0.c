// FUN_006493f0 at 006493f0

void FUN_006493f0(void)

{
  undefined1 *puVar1;
  uint *in_EAX;
  
  if (*in_EAX < in_EAX[1]) {
    in_EAX[1] = in_EAX[1] - 1;
  }
  if (in_EAX[1] == *in_EAX + in_EAX[2]) {
    FUN_0040ca01();
  }
  puVar1 = (undefined1 *)in_EAX[1];
  in_EAX[1] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0x5c;
  }
  if (in_EAX[1] == *in_EAX + in_EAX[2]) {
    FUN_0040ca01();
  }
  puVar1 = (undefined1 *)in_EAX[1];
  in_EAX[1] = (uint)(puVar1 + 1);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  return;
}

