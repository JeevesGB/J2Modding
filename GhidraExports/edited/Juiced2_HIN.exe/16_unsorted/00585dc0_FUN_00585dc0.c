// FUN_00585dc0 at 00585dc0

undefined4 FUN_00585dc0(int param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  if (in_EAX != 0) {
    uVar1 = *(undefined2 *)(param_1 + 0x38);
    *(byte *)(in_EAX + 0xb) = *(byte *)(in_EAX + 0xb) & 0xfc;
    *(undefined2 *)(in_EAX + 6) = uVar1;
    *(undefined2 *)(in_EAX + 8) = 0xffff;
    *(undefined1 *)(in_EAX + 10) = 0;
    iVar4 = *(int *)(param_1 + 0x618);
    if (iVar4 != *(int *)(param_1 + 0x61c)) {
      do {
        iVar2 = *(int *)(param_1 + 0xc);
        uVar5 = param_2;
        puVar3 = FUN_0057dfd0(iVar2,param_2,param_3);
        FUN_0057e0b0(iVar2,(uint *)(iVar4 + 0x18),puVar3,uVar5);
        iVar4 = iVar4 + 0x1e8;
      } while (iVar4 != *(int *)(param_1 + 0x61c));
    }
    return 1;
  }
  return 0;
}

