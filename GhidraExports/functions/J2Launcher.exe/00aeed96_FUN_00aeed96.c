// FUN_00aeed96 at 00aeed96

void FUN_00aeed96(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_40c [256];
  undefined4 uStack_c;
  
  uStack_c = 0;
  puVar1 = (undefined4 *)(param_2 + -0x400);
  puVar3 = puVar1;
  puVar4 = auStack_40c;
  for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_00aeeb2f(param_1,puVar1,puVar1);
  return;
}

