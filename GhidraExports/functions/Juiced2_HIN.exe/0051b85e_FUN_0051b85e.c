// FUN_0051b85e at 0051b85e

void FUN_0051b85e(void)

{
  undefined4 uVar1;
  int *in_EAX;
  int iVar2;
  undefined1 *puVar3;
  
  uVar1 = DAT_0078f290;
  iVar2 = *in_EAX;
  if (in_EAX[2] == 0) {
    if (in_EAX[1] == 0) {
      puVar3 = (undefined1 *)0x12;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      iVar2 = *in_EAX;
    }
    else {
      *(undefined4 *)(iVar2 + 0x34) = 0x40800000;
      puVar3 = (undefined1 *)0x11;
      *(undefined4 *)(in_EAX[1] + 0x34) = 0;
      iVar2 = in_EAX[1];
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x34) = 0x41000000;
    *(undefined4 *)(in_EAX[1] + 0x34) = 0x40800000;
    puVar3 = (undefined1 *)0x10;
    *(undefined4 *)(in_EAX[2] + 0x34) = 0;
    iVar2 = in_EAX[2];
  }
  FUN_004f1a45(iVar2,puVar3,0,uVar1);
  return;
}

