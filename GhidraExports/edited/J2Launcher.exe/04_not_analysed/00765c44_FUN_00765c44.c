// FUN_00765c44 at 00765c44

undefined4 __fastcall FUN_00765c44(int param_1,uint param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  
  bVar2 = true;
  uVar4 = param_2 & 1;
  if (((((((((param_2 & 2) != 0) ||
           ((bVar2 = false, *(int *)(param_1 + 0x10) != 0 &&
            ((uVar4 != 0 || (*(int *)(in_EAX + 0x10) == 0)))))) &&
          (*(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(param_1 + 0x10), bVar2)) ||
         ((*(int *)(param_1 + 0x14) != 0 && ((uVar4 != 0 || (*(int *)(in_EAX + 0x14) == 0)))))) &&
        (*(undefined4 *)(in_EAX + 0x14) = *(undefined4 *)(param_1 + 0x14), bVar2)) ||
       ((*(int *)(param_1 + 0x18) != -1 && ((uVar4 != 0 || (*(int *)(in_EAX + 0x18) == -1)))))) &&
      (*(undefined4 *)(in_EAX + 0x18) = *(undefined4 *)(param_1 + 0x18), bVar2)) ||
     ((*(byte *)(in_EAX + 0xc) & 2) == 0)) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    *(uint *)(in_EAX + 0xc) = *(uint *)(in_EAX + 0xc) & 0xfffffffd;
    *(undefined4 *)(in_EAX + 4) = uVar1;
  }
  if ((param_2 & 4) != 0) {
    *(undefined4 *)(in_EAX + 0xc) = 0;
  }
  *(uint *)(in_EAX + 0xc) = *(uint *)(in_EAX + 0xc) | *(uint *)(param_1 + 0xc);
  if (((bVar2) ||
      ((*(int *)(param_1 + 0x1c) != 0 && ((uVar4 != 0 || (*(int *)(in_EAX + 0x1c) == 0)))))) &&
     (iVar3 = FUN_00765af8(), iVar3 == 0)) {
    return 0;
  }
  return 1;
}

