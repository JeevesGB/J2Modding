// FUN_005171aa at 005171aa

int FUN_005171aa(void)

{
  int iVar1;
  char *in_EAX;
  int iVar2;
  
  if ((in_EAX != (char *)0x0) && ((*(byte *)(*(int *)(in_EAX + 8) + 0x24) & 0x80) == 0)) {
    iVar2 = (int)*in_EAX;
    iVar1 = *(int *)(DAT_007992b8 + 0x179c);
    if ((iVar1 <= iVar2) && (iVar2 <= iVar1 + 0x14)) {
      return (iVar2 - iVar1) * 0xa6c + 0x84 + DAT_007992bc;
    }
  }
  return 0;
}

