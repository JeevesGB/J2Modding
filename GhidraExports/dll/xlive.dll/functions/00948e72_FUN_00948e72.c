// FUN_00948e72 at 00948e72

undefined4 FUN_00948e72(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (DAT_00ab7b74 == 0) {
    iVar2 = FUN_0095316b(param_1);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_0093eb98(param_1);
      iVar3 = FUN_00937f8a(param_1,DAT_00ab6104);
      iVar2 = param_2;
      for (puVar4 = *(undefined4 **)(iVar3 + 0x1c); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[9]) {
        iVar3 = FUN_00948e72(*puVar4,iVar2);
        if (iVar3 == 0) {
          return 0;
        }
      }
      iVar3 = FUN_00937f8a(uVar1,DAT_00ab6110);
      if (iVar3 != 0) {
        param_1 = 0;
        FUN_0093865a(uVar1,&param_1);
        if ((param_1 != 0) &&
           (iVar2 = *(int *)(iVar2 + 0x10),
           iVar2 = FUN_00948cb3(uVar1,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10)),
           iVar2 != 0)) {
          iVar2 = FUN_00938c63(uVar1);
          if (iVar2 != 0) {
            FUN_00948da2(uVar1);
          }
          return 0;
        }
      }
      uVar1 = 1;
    }
  }
  else {
    FUN_00948da2(DAT_00ab7b74);
    uVar1 = 0;
  }
  return uVar1;
}

