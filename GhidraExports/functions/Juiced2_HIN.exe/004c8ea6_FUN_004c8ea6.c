// FUN_004c8ea6 at 004c8ea6

void FUN_004c8ea6(void)

{
  undefined2 *in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_50 [19];
  
  FUN_004c8f4a();
  if (in_EAX + 2 != (undefined2 *)0x0) {
    in_EAX[2] = *in_EAX;
  }
  puVar1 = FUN_00585230(DAT_007a954c,local_50);
  *(undefined4 *)(in_EAX + 6) = puVar1[1];
  *(undefined4 *)(in_EAX + 8) = puVar1[2];
  *(undefined4 *)(in_EAX + 0x26) = puVar1[0x11];
  *(undefined4 *)(in_EAX + 0x44) = 0;
  piVar2 = FUN_00571db0();
  iVar3 = FUN_0056e300(0x34,0x10,0,0,piVar2);
  *(undefined4 *)(in_EAX + 0x3c) = 0xffffffff;
  *(undefined4 *)(in_EAX + 0x40) = 0xffffffff;
  *(int *)(in_EAX + 0x28) = iVar3;
  *(undefined1 *)(in_EAX + 0x2a) = 0;
  *(undefined4 *)(in_EAX + 0x3a) = 0;
  *(undefined4 *)(in_EAX + 0x3e) = 0;
  *(undefined4 *)(in_EAX + 0x42) = 0;
  if (DAT_007a954c != (void *)0x0) {
    FUN_005853e0((int)DAT_007a954c,0,iVar3,0x34,&LAB_004c8fc4,0);
  }
  return;
}

