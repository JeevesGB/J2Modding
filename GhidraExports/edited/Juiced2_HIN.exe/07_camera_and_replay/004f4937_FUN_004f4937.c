// FUN_004f4937 at 004f4937

void FUN_004f4937(void)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007992a0 = in_EAX;
  *in_EAX = 0;
  iVar2 = 0;
  puVar1 = in_EAX + 3;
  do {
    *puVar1 = 0xffffffff;
    puVar1[1] = 0xffffffff;
    puVar1[-2] = iVar2;
    puVar1[-1] = 0;
    puVar1[6] = 0;
    iVar2 = iVar2 + 1;
    puVar1 = puVar1 + 9;
  } while (iVar2 < 8);
  return;
}

