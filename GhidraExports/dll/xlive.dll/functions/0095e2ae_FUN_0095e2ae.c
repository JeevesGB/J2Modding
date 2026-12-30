// FUN_0095e2ae at 0095e2ae

int __thiscall FUN_0095e2ae(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_14 [16];
  
  puVar1 = *(undefined4 **)(param_3 + 0x10);
  uVar2 = *puVar1;
  if (*(int *)(param_1 + 0x74) == 1) {
    *(undefined4 *)(param_3 + 8) = 1;
    FUN_00939ee9(param_2,puVar1,local_14);
    iVar3 = FUN_00958312(param_2);
    if ((-1 < iVar3) && (*(int *)(param_1 + 0x84) != 0)) {
      FUN_0092031b(uVar2,*(int *)(param_1 + 0x84),*(uint *)(param_1 + 0x80) | 10);
      FUN_0092035c(uVar2,param_1 + 0xc);
    }
    FUN_00939f18(param_2,puVar1,local_14);
  }
  else if ((*(int *)(param_1 + 0x74) == 2) && (iVar3 = FUN_00958340(param_2), iVar3 < 0)) {
    return iVar3;
  }
  return 0;
}

