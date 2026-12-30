// FUN_004d4d10 at 004d4d10

void __fastcall FUN_004d4d10(int param_1)

{
  char *pcVar1;
  uint in_EAX;
  undefined1 *puVar2;
  char unaff_BL;
  int unaff_EBP;
  undefined4 unaff_EDI;
  
  *(uint *)(unaff_EBP + -0x3807db9c) = *(uint *)(unaff_EBP + -0x3807db9c) | 0x44;
  puVar2 = (undefined1 *)(in_EAX & 0xfffffff8);
  LOCK();
  *(undefined4 *)(unaff_EBP + 0x4e) = unaff_EDI;
  UNLOCK();
  pcVar1 = (char *)(param_1 + -0x903db94 + (int)puVar2 * 4);
  *pcVar1 = *pcVar1 + unaff_BL;
  LOCK();
  *puVar2 = (char)puVar2;
  UNLOCK();
  *(char *)(unaff_EBP + -0x7dbab01) = *(char *)(unaff_EBP + -0x7dbab01) + unaff_BL;
  LOCK();
  UNLOCK();
  FUN_004df691(0x84490ce1,0x83fbbef3);
  return;
}

