// FUN_0098faa9 at 0098faa9

undefined4 __thiscall FUN_0098faa9(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = 0;
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 8);
    for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_2 = *puVar4;
      puVar4 = puVar4 + 1;
      param_2 = param_2 + 1;
    }
    uVar1 = *(uint *)(param_1 + 0x58);
    if (((((uVar1 & 0x100) == 0) && ((uVar1 & 0x20) != 0)) && (*(int *)(param_1 + 0x74) != 0)) &&
       (((uVar1 & 0x410) == 0 || (*(int *)(param_1 + 0x7c) != 2)))) {
      if ((uint)(*(int *)(param_1 + 0x68) + *(int *)(param_1 + 100)) <=
          (uint)(*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x6c))) {
        uVar2 = 0x80155202;
      }
    }
    else {
      uVar2 = 0x80155203;
    }
  }
  return uVar2;
}

