// FUN_0041d800 at 0041d800

void FUN_0041d800(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_EAX;
  
  uVar2 = DAT_0078f290;
  in_EAX[1] = *in_EAX;
  iVar1 = *(int *)(DAT_007a08e8 + 0x3dc);
  *(undefined4 *)(iVar1 + 0xb0) = 0;
  *(undefined4 *)(iVar1 + 0xe0) = uVar2;
  *(undefined4 *)(iVar1 + 0xdc) = 0x3e4ccccd;
  return;
}

