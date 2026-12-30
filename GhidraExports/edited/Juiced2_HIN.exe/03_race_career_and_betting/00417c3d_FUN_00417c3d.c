// FUN_00417c3d at 00417c3d

void FUN_00417c3d(void)

{
  ushort *puVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00408cd6();
  iVar2 = FUN_004011e4();
  if (iVar2 != 0) {
    *(undefined4 *)(in_EAX + 0x18) = 0;
    uVar3 = FUN_0056a1a0("PIP_Driver",0);
    *(undefined4 *)(in_EAX + 0x10) = uVar3;
    uVar3 = FUN_0056a1a0("PIP_Driver_BG",0);
    *(undefined4 *)(in_EAX + 0x14) = uVar3;
    if (*(int *)(in_EAX + 0x10) != 0) {
      puVar1 = (ushort *)(*(int *)(in_EAX + 0x10) + 0x7c);
      *puVar1 = *puVar1 | 0x20;
      FUN_0047f22c(*(int *)(in_EAX + 0x10) + 0x5c);
    }
    if (*(int *)(in_EAX + 0x14) != 0) {
      FUN_0047f22c(*(int *)(in_EAX + 0x14) + 0x5c);
    }
    iVar2 = FUN_0056a1a0("PIP_Noise",0);
    if (iVar2 != 0) {
      FUN_0047f22c(iVar2 + 0x5c);
    }
  }
  return;
}

