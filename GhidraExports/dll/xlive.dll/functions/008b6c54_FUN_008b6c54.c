// FUN_008b6c54 at 008b6c54

undefined4 __thiscall FUN_008b6c54(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == *(int *)(param_1 + 8)) {
    *param_3 = 1;
    iVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      FUN_0087e109(0xfd);
    }
    else {
      iVar2 = FUN_00889e93(*(undefined4 *)(param_1 + 8));
      iVar3 = FUN_0089d72b(*(undefined4 *)(param_1 + 8));
      iVar1 = DAT_00a7b31c;
      if (iVar2 == iVar3 + -1) {
        uVar4 = FUN_0089d72b(*(undefined4 *)(param_1 + 8));
        FUN_00953311(*(undefined4 *)(param_1 + 8),0,uVar4);
        iVar2 = param_1 + 0x90;
        FUN_009c4543(*(undefined4 *)(iVar1 + 0x840),*(undefined4 *)(iVar1 + 0x844),param_1 + 0xf8,5,
                     0xffffffff);
      }
      else {
        uVar4 = FUN_00889e93(*(undefined4 *)(param_1 + 8));
        uVar4 = FUN_009cc5e7(*(undefined4 *)(param_1 + 8),uVar4);
        FUN_008a1d25(uVar4);
        uVar4 = FUN_00889e93(*(undefined4 *)(param_1 + 8));
        uVar4 = FUN_009cc5e7(*(undefined4 *)(param_1 + 8),uVar4);
        iVar2 = param_1 + 0x28;
        FUN_009c4543(*(undefined4 *)(iVar1 + 0x840),*(undefined4 *)(iVar1 + 0x844),uVar4,5,
                     0xffffffff);
      }
      FUN_009c3acd(iVar2);
    }
  }
  return 0;
}

