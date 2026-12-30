// FUN_00546120 at 00546120

void FUN_00546120(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int in_EAX;
  uint uVar4;
  undefined4 local_4;
  
  iVar2 = *(int *)(in_EAX + 0x40);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) & 0xfffffff9;
    uVar3 = DAT_007698c0;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 0x28) = 0;
    uVar4 = (uint)(*(uint *)(in_EAX + 100) < *(uint *)(in_EAX + 0x68));
    if (*(uint *)(in_EAX + 100 + uVar4 * 4) < uVar3) {
      uVar4 = 1 - uVar4;
      *(uint *)(in_EAX + 100 + uVar4 * 4) = uVar3;
    }
    puVar1 = (undefined4 *)(in_EAX + 0x5c + uVar4 * 4);
    if (puVar1 != &local_4) {
      *puVar1 = 0;
    }
    uVar4 = *(uint *)(*(int *)(in_EAX + 0x40) + 0x3c) >> 3 & 0x1f;
    if (((((uVar4 == 0x12) || (uVar4 == 0x13)) || (uVar4 == 0x14)) || (uVar4 == 0x15)) &&
       (iVar2 = *(int *)(in_EAX + 0x48),
       *(float *)(iVar2 + 0x14) < *(float *)(iVar2 + 0x20) ||
       *(float *)(iVar2 + 0x14) == *(float *)(iVar2 + 0x20))) {
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x1cc) = 1;
      *(undefined4 *)(iVar2 + 0x34) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      if (*(int *)(iVar2 + 0xc) != 0) {
        FUN_00548490(*(int *)(iVar2 + 0xc),(int *)(*(int *)(iVar2 + 0x10) + 0x130));
      }
    }
  }
  iVar2 = *(int *)(in_EAX + 0x44);
  if (iVar2 != 0) {
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) & 0xfffffff9;
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 0xc);
  }
  return;
}

