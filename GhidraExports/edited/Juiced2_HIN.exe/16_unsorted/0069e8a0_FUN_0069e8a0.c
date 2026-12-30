// FUN_0069e8a0 at 0069e8a0

void __thiscall FUN_0069e8a0(void *this,void *param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x16b4);
  if (0xd < iVar1) {
    *(ushort *)(in_EAX + 0x16b0) =
         *(ushort *)(in_EAX + 0x16b0) | (ushort)((int)this << ((byte)iVar1 & 0x1f));
    *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
         *(undefined1 *)(in_EAX + 0x16b0);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
         *(undefined1 *)(in_EAX + 0x16b1);
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
    *(ushort *)(in_EAX + 0x16b0) = (ushort)this >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
    *(int *)(in_EAX + 0x16b4) = *(int *)(in_EAX + 0x16b4) + -0xd;
    FUN_0069f040(param_1,param_2);
    return;
  }
  *(int *)(in_EAX + 0x16b4) = iVar1 + 3;
  *(ushort *)(in_EAX + 0x16b0) =
       *(ushort *)(in_EAX + 0x16b0) | (ushort)((int)this << ((byte)iVar1 & 0x1f));
  FUN_0069f040(param_1,param_2);
  return;
}

