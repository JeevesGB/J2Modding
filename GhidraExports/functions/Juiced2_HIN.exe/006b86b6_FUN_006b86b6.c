// FUN_006b86b6 at 006b86b6

int __cdecl
FUN_006b86b6(byte *param_1,int param_2,undefined4 *param_3,uint *param_4,int param_5,
            undefined4 param_6,int param_7,int *param_8)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_34 [4];
  int local_24 [4];
  int local_14 [4];
  
  if (param_1 == (byte *)0x0) {
    FUN_006b3451();
  }
  if (param_3 == (undefined4 *)0x0) {
    FUN_006b3451();
  }
  if (param_4 == (uint *)0x0) {
    FUN_006b3451();
  }
  if (param_8 == (int *)0x0) {
    FUN_006b3451();
  }
  iVar2 = FUN_006b8bb3(param_7);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_5 == 0) {
    if ((*param_8 != 0) && (*param_8 != 2)) {
      return 0xf;
    }
  }
  else if (param_5 != 1) {
    return 0x12;
  }
  iVar2 = FUN_006b3a97(local_14);
  if (iVar2 != 0) {
    iVar2 = FUN_006b852d(iVar2);
    return iVar2;
  }
  iVar2 = FUN_006b4c28(local_14,param_1,param_2);
  if (iVar2 == 0) {
    puVar1 = (uint *)(param_8 + 9);
    iVar2 = FUN_006b4779((int *)puVar1,local_14);
    if (iVar2 == -1) {
      iVar2 = 0x16;
      goto LAB_006b88dc;
    }
    if (param_5 == 0) {
      if (*param_8 == 2) {
        iVar2 = FUN_006b8bd3(param_6,param_7,local_14,param_8 + 1,param_8 + 0x15,
                             (uint *)(param_8 + 0x1d),local_34);
        if ((((iVar2 != 0) ||
             (iVar2 = FUN_006b8bd3(param_6,param_7,local_14,param_8 + 1,param_8 + 0x19,
                                   (uint *)(param_8 + 0x21),local_24), iVar2 != 0)) ||
            (iVar2 = FUN_006b63ad(local_34,param_8 + 0xd,local_34), iVar2 != 0)) ||
           (iVar2 = FUN_006b63ad(local_24,param_8 + 0x11,local_24), iVar2 != 0)) goto LAB_006b88cf;
        iVar2 = FUN_006b7695(local_34,local_24,(int *)puVar1,local_14);
      }
      else {
        iVar2 = FUN_006b8bd3(param_6,param_7,local_14,param_8 + 1,param_8 + 5,puVar1,local_14);
      }
    }
    else {
      iVar2 = FUN_006b7bb4(local_14,param_8 + 1,puVar1,local_14);
    }
    if (iVar2 == 0) {
      uVar3 = FUN_006b3da2((int *)puVar1);
      if (*param_4 < uVar3) {
        iVar2 = 6;
        goto LAB_006b88dc;
      }
      *param_4 = uVar3;
      FUN_006b345a(param_3,uVar3);
      iVar2 = FUN_006b3da2(local_14);
      iVar2 = FUN_006b6676(local_14,(int)param_3 + (uVar3 - iVar2));
      if (iVar2 == 0) {
        iVar2 = 0;
        goto LAB_006b88dc;
      }
    }
  }
LAB_006b88cf:
  iVar2 = FUN_006b852d(iVar2);
LAB_006b88dc:
  FUN_006b38ef(local_14);
  return iVar2;
}

