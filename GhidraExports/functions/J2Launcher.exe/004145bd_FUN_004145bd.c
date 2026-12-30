// FUN_004145bd at 004145bd

undefined4 FUN_004145bd(void)

{
  char cVar1;
  byte *in_EAX;
  undefined3 uVar2;
  
  uVar2 = (undefined3)((uint)in_EAX >> 8);
  cVar1 = (byte)in_EAX + *in_EAX;
  return CONCAT31(uVar2,(cVar1 - *(char *)CONCAT31(uVar2,cVar1)) - CARRY1((byte)in_EAX,*in_EAX));
}

