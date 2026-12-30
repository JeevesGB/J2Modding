// FUN_0044ae0c at 0044ae0c

void FUN_0044ae0c(byte param_1)

{
  int in_EAX;
  
  *(ushort *)(in_EAX + 0x7c) = *(ushort *)(in_EAX + 0x7c) ^ (*(byte *)(in_EAX + 0x7c) ^ param_1) & 3
  ;
  if (3 < ((byte)*(ushort *)(in_EAX + 0x7c) & 3)) {
    *(ushort *)(in_EAX + 0x7c) = *(ushort *)(in_EAX + 0x7c) & 0xfffc;
  }
  return;
}

