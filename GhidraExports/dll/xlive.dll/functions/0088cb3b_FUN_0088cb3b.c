// FUN_0088cb3b at 0088cb3b

int __thiscall FUN_0088cb3b(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  
  iVar1 = FUN_0088c310(param_2,param_3);
  if (-1 < iVar1) {
    iVar1 = FUN_0053c1fb(*(undefined4 *)(param_1 + 0x58));
    if ((iVar1 != 0) ||
       ((((byte)*(ushort *)(param_1 + 0x96) & 0xf) == 9 &&
        ((*(ushort *)(param_1 + 0x96) & 0xc0) != 0)))) {
      param_3 = FUN_0086b92a(1,0x28);
      uVar8 = 1;
      pcVar7 = FUN_0088c556;
      uVar6 = 0;
      puVar5 = &param_3;
      uVar4 = 1;
      uVar2 = FUN_0086b94c(0x1f);
      uVar3 = FUN_0086b94c(0x20);
      FUN_00501174(0,uVar3,uVar2,uVar4,puVar5,uVar6,pcVar7,uVar8);
    }
    iVar1 = 0;
  }
  return iVar1;
}

